/*
Problem 1079
    Médias Ponderadas
    Calcule a media ponderada de tres notas, usando os pesos 2, 3 e 5, para cada conjunto informado.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (let i = 0; i < cases; i++) {
  const offset = 1 + i * 3;
  const average = (input[offset] * 2 + input[offset + 1] * 3 + input[offset + 2] * 5) / 10;
  output.push(average.toFixed(1));
}

console.log(output.join("\n"));
