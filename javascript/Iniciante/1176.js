/*
Problem 1176
    Fibonacci em Vetor
    Para cada indice informado, calcule e mostre o termo correspondente da sequencia de Fibonacci.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const maxIndex = Math.max(...input.slice(1, cases + 1));
const fibonacci = [0, 1];

for (let index = 2; index <= maxIndex; index++) {
  fibonacci[index] = fibonacci[index - 1] + fibonacci[index - 2];
}

const output = input.slice(1, cases + 1).map((index) => `Fib(${index}) = ${fibonacci[index]}`);
console.log(output.join("\n"));
