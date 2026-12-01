/*
Problem 1099
    Soma de Ímpares Consecutivos II
    Para cada par de inteiros, some os numeros impares estritamente entre eles.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (let i = 0; i < cases; i++) {
  const first = input[1 + i * 2];
  const second = input[2 + i * 2];
  const lower = Math.min(first, second);
  const upper = Math.max(first, second);
  let value = lower + 1;
  if (value % 2 === 0) value++;

  let sum = 0;
  for (; value < upper; value += 2) {
    sum += value;
  }
  output.push(sum);
}

console.log(output.join("\n"));
