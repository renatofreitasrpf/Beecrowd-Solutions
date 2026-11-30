/*
Problem 1182
    Coluna na Matriz
    Calcule a soma ou a media dos elementos de uma coluna escolhida em uma matriz 12 por 12.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const column = Number(input[0]);
const operation = input[1];
let sum = 0;

for (let row = 0; row < 12; row++) {
  sum += Number(input[2 + row * 12 + column]);
}

if (operation === "M") sum /= 12;
console.log(sum.toFixed(1));
