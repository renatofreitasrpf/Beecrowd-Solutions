/*
Problem 1132
    Multiplos de 13
    Some todos os valores do intervalo informado, inclusive, que nao sejam multiplos de 13.
By Renato Freitas
*/
const [first, second] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const lower = Math.min(first, second);
const upper = Math.max(first, second);
let sum = 0;

for (let value = lower; value <= upper; value++) {
  if (value % 13 !== 0) sum += value;
}

console.log(sum);
