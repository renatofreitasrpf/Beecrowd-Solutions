/*
Problem 1145
    Sequencia Logica 2
    Imprima os inteiros de 1 a Y em linhas com X valores por linha.
By Renato Freitas
*/
const [valuesPerLine, limit] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let value = 1; value <= limit; value += valuesPerLine) {
  const line = [];
  for (let current = value; current < value + valuesPerLine && current <= limit; current++) {
    line.push(current);
  }
  output.push(line.join(" "));
}

console.log(output.join("\n"));
