/*
Problem 1174
    Selecao em Vetor I
    Leia 100 valores e mostre aqueles que forem menores ou iguais a 10, com suas posicoes.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let index = 0; index < 100; index++) {
  if (values[index] <= 10) output.push(`A[${index}] = ${values[index].toFixed(1)}`);
}

console.log(output.join("\n"));
