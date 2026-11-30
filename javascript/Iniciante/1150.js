/*
Problem 1150
    Ultrapassando Z
    Conte quantos inteiros consecutivos a partir de X sao necessarios para que a soma ultrapasse Z.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const start = values[0];
const target = values.find((value, index) => index > 0 && value > start);
let sum = 0;
let count = 0;

for (let value = start; sum <= target; value++) {
  sum += value;
  count++;
}

console.log(count);
