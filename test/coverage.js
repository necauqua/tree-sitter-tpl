// Checks that the corpus tests cover the grammar: each parent/child pair of
// named nodes that src/node-types.json permits must be in a corpus tree, and
// no corpus tree may have a pair that it does not permit (ERROR excepted).
//
// It checks the node structure only, not the alternatives inside a token.

const fs = require("fs");
const path = require("path");

const root = path.join(__dirname, "..");
const types = JSON.parse(
  fs.readFileSync(path.join(root, "src/node-types.json"), "utf8"),
);

const supertypes = new Map(
  types
    .filter((t) => t.subtypes)
    .map((t) => [t.type, t.subtypes.map((s) => s.type)]),
);

/** Replaces each supertype with its subtypes, recursively. */
function expand(type) {
  const subtypes = supertypes.get(type);
  return subtypes ? subtypes.flatMap(expand) : [type];
}

const permitted = new Set();
for (const t of types) {
  if (t.subtypes) continue;
  const children = [
    ...(t.children?.types ?? []),
    ...Object.values(t.fields ?? {}).flatMap((f) => f.types),
  ];
  for (const child of children) {
    if (!child.named) continue;
    for (const type of expand(child.type)) permitted.add(`${t.type} > ${type}`);
  }
}

/** The parent/child pairs of a tree in the S-expression format of the corpus. */
function pairs(tree) {
  const found = new Set();
  // MISSING nodes have no children; their token can be `")"` or `"""`
  tree = tree.replace(/\(MISSING (?:"""|"[^"]*"|\w+)\)/g, "");
  const stack = []; // node types, null for a `(` whose type is not read yet
  for (const [token] of tree.matchAll(/\(|\)|[A-Za-z_]+/g)) {
    if (token === "(") {
      stack.push(null);
    } else if (token === ")") {
      stack.pop();
    } else if (stack.length && stack[stack.length - 1] === null) {
      const parent = stack.findLast((t) => t !== null);
      stack[stack.length - 1] = token;
      if (parent) found.add(`${parent} > ${token}`);
    }
  }
  return found;
}

const corpus = path.join(__dirname, "corpus");
const seen = new Set();
for (const file of fs.readdirSync(corpus).filter((f) => f.endsWith(".txt"))) {
  const text = fs.readFileSync(path.join(corpus, file), "utf8");
  // the expected tree is between the `---` line and the next `===` line
  const trees = text.matchAll(/^-{3,}\r?\n([\s\S]*?)(?=^={3,}\r?\n|$(?![\s\S]))/gm);
  for (const [, tree] of trees) {
    for (const pair of pairs(tree)) seen.add(pair);
  }
}

const missing = [...permitted].filter((p) => !seen.has(p)).sort();
const invalid = [...seen]
  .filter((p) => !permitted.has(p) && !p.includes("ERROR"))
  .sort();

if (missing.length) {
  console.error("Not in the corpus:\n  " + missing.join("\n  "));
}
if (invalid.length) {
  console.error("Not permitted by node-types.json:\n  " + invalid.join("\n  "));
}
if (missing.length || invalid.length) process.exit(1);

console.log(`coverage: all ${permitted.size} parent/child pairs are in the corpus`);
