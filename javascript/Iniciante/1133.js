/*
Problem 1133
    Resto da Divisao
    Entre os dois inteiros informados, mostre os valores cujo resto da divisao por 5 e 2 ou 3.
By Renato Freitas
*/
const [first, second] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const lower = Math.min(first, second);
const upper = Math.max(first, second);
const output = [];

for (let value = lower + 1; value < upper; value++) {
  if (value % 5 === 2 || value % 5 === 3) output.push(value);
}

console.log(output.join("\n"));
