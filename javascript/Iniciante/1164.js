/*
Problem 1164
    Numero Perfeito
    Verifique se cada inteiro e igual a soma de seus divisores positivos proprios.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (const value of input.slice(1, cases + 1)) {
  let sum = 0;
  for (let divisor = 1; divisor * divisor <= value; divisor++) {
    if (value % divisor === 0) {
      if (divisor !== value) sum += divisor;
      const pairedDivisor = value / divisor;
      if (pairedDivisor !== divisor && pairedDivisor !== value) sum += pairedDivisor;
    }
  }
  output.push(sum === value ? `${value} eh perfeito` : `${value} nao eh perfeito`);
}

console.log(output.join("\n"));
