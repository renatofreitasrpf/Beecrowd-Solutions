/*
Problem 1557
    Matriz Quadrada III
    Gere matrizes quadradas com potencias de 2 em cada linha e coluna, alinhando os valores; encerre com dimensao zero.
By Renato Freitas
*/
const sizes = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const size of sizes) {
  if (size === 0) break;
  const width = String(2 ** (2 * size - 2)).length;

  for (let row = 0; row < size; row++) {
    const line = [];
    for (let column = 0; column < size; column++) {
      line.push(String(2 ** (row + column)).padStart(width));
    }
    output.push(line.join(" "));
  }
  output.push("");
}

console.log(output.join("\n"));
