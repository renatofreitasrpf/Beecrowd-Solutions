/*
Problem 1180
    Menor e Posicao
    Encontre o menor valor de um vetor e informe sua primeira posicao.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const count = input[0];
let minimum = input[1];
let position = 0;

for (let index = 1; index < count; index++) {
  if (input[index + 1] < minimum) {
    minimum = input[index + 1];
    position = index;
  }
}

console.log(`Menor valor: ${minimum}\nPosicao: ${position}`);
