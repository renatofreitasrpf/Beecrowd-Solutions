/*
Problem 1153
    Fatorial Simples
    Calcule o fatorial do inteiro positivo informado.
By Renato Freitas
*/
const value = Number(require("fs").readFileSync(0, "utf8").trim());
let factorial = 1;

for (let multiplier = 2; multiplier <= value; multiplier++) {
  factorial *= multiplier;
}

console.log(factorial);
