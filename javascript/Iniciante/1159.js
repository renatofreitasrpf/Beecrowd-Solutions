/*
Problem 1159
    Soma de Pares Consecutivos
    Some cinco numeros pares consecutivos a partir do valor informado; encerre ao receber zero.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let value of values) {
  if (value === 0) break;
  if (value % 2 !== 0) value++;
  output.push(5 * value + 20);
}

console.log(output.join("\n"));
