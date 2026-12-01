/*
Problem 1435
    Matriz Quadrada I
    Gere uma matriz quadrada em camadas concentricas, preenchidas com valores crescentes, ate receber dimensao zero.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const size of values) {
  if (size === 0) break;

  for (let row = 0; row < size; row++) {
    const line = [];
    for (let column = 0; column < size; column++) {
      const layer = Math.min(row, column, size - 1 - row, size - 1 - column) + 1;
      line.push(String(layer).padStart(3));
    }
    output.push(line.join(" "));
  }
  output.push("");
}

console.log(output.join("\n"));
