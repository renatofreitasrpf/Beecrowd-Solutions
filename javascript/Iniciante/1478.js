/*
Problem 1478
    Matriz Quadrada II
    Gere uma matriz quadrada cujos valores crescem conforme a distancia ate a diagonal principal; encerre com dimensao zero.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const size of values) {
  if (size === 0) break;
  for (let row = 0; row < size; row++) {
    const line = [];
    for (let column = 0; column < size; column++) {
      line.push(String(Math.abs(row - column) + 1).padStart(3));
    }
    output.push(line.join(" "));
  }
  output.push("");
}

console.log(output.join("\n"));
