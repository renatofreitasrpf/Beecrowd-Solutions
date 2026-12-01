/*
Problem 1181
    Linha na Matriz
    Calcule a soma ou a media dos valores de uma linha escolhida em uma matriz 12 por 12.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const row = Number(input[0]);
const operation = input[1];
let sum = 0;

for (let index = 0; index < 144; index++) {
  if (Math.floor(index / 12) === row) sum += Number(input[index + 2]);
}

if (operation === "M") sum /= 12;
console.log(sum.toFixed(1));
