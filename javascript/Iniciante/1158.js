/*
Problem 1158
    Soma de Impares Consecutivos III
    Para cada par de inteiros, some a quantidade indicada de numeros impares consecutivos a partir do primeiro.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (let i = 0; i < cases; i++) {
  let first = input[1 + i * 2];
  const count = input[2 + i * 2];
  if (first % 2 === 0) first++;
  output.push(count * (first + count - 1));
}

console.log(output.join("\n"));
