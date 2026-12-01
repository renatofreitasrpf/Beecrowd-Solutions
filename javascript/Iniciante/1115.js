/*
Problem 1115
    Quadrante
    Identifique o quadrante de cada ponto informado e encerre quando alguma coordenada for zero.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let i = 0; i + 1 < values.length && values[i] !== 0 && values[i + 1] !== 0; i += 2) {
  const x = values[i];
  const y = values[i + 1];
  if (x > 0 && y > 0) output.push("primeiro");
  else if (x < 0 && y > 0) output.push("segundo");
  else if (x < 0 && y < 0) output.push("terceiro");
  else output.push("quarto");
}

console.log(output.join("\n"));
