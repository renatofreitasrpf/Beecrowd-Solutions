/*
Problem 1101
    Sequência de Números e Soma
    Leia pares de inteiros positivos e, para cada par, mostre os valores entre eles e sua soma; encerre ao receber valor nao positivo.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let i = 0; i + 1 < values.length; i += 2) {
  let first = values[i];
  let second = values[i + 1];
  if (first <= 0 || second <= 0) break;
  if (first > second) [first, second] = [second, first];

  let sum = 0;
  const numbers = [];
  for (let value = first; value <= second; value++) {
    numbers.push(value);
    sum += value;
  }
  output.push(`${numbers.join(" ")} Sum=${sum}`);
}

console.log(output.join("\n"));
