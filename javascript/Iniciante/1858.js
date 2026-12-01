/*
Problem 1858
    A Resposta de Theon
    Encontre a menor duracao entre os participantes e informe a posicao correspondente.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const count = input[0];
let minimum = Infinity;
let position = 0;

for (let i = 1; i <= count; i++) {
  if (input[i] < minimum) {
    minimum = input[i];
    position = i;
  }
}

console.log(position);
