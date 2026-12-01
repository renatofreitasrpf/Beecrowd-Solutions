/*
Problem 1071
    Soma de Impares Consecutivos I
    Some os numeros impares estritamente entre os dois inteiros informados.
By Renato Freitas
*/
const [first, second] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const lower = Math.min(first, second);
const upper = Math.max(first, second);
let sum = 0;

for (let value = lower + 1; value < upper; value++) {
  if (value % 2 !== 0) {
    sum += value;
  }
}

console.log(sum);
