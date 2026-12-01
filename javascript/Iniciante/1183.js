/*
Problem 1183
    Acima da Diagonal Principal
    Calcule a soma ou a media dos elementos acima da diagonal principal de uma matriz 12 por 12.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const operation = input[0];
let sum = 0;
let count = 0;

for (let row = 0; row < 12; row++) {
  for (let column = row + 1; column < 12; column++) {
    sum += Number(input[1 + row * 12 + column]);
    count++;
  }
}

if (operation === "M") sum /= count;
console.log(sum.toFixed(1));
