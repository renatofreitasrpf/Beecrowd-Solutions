/*
Problem 1165
    Numero Primo
    Determine se cada inteiro informado e primo.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (const value of input.slice(1, cases + 1)) {
  let isPrime = value >= 2;
  for (let divisor = 2; isPrime && divisor * divisor <= value; divisor++) {
    if (value % divisor === 0) isPrime = false;
  }
  output.push(`${value} ${isPrime ? "eh primo" : "nao eh primo"}`);
}

console.log(output.join("\n"));
