/*
Problem 1113
    Crescente e Decrescente
    Compare pares de inteiros e indique se estao em ordem crescente ou decrescente; encerre quando forem iguais.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let i = 0; i + 1 < values.length && values[i] !== values[i + 1]; i += 2) {
  output.push(values[i] < values[i + 1] ? "Crescente" : "Decrescente");
}

console.log(output.join("\n"));
