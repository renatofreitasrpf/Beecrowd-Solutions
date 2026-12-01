/*
Problem 1789
    A Corrida de Lesmas
    Classifique o nivel da corrida conforme a maior velocidade entre as lesmas.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];
let index = 0;

while (index < input.length) {
  const count = input[index++];
  let maximum = 0;
  for (let i = 0; i < count; i++) {
    maximum = Math.max(maximum, input[index++]);
  }
  output.push(maximum < 10 ? 1 : maximum < 20 ? 2 : 3);
}

console.log(output.join("\n"));
