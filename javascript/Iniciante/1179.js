/*
Problem 1179
    Preenchimento de Vetor IV
    Separe 15 inteiros em grupos de pares e impares, imprimindo cada grupo quando acumular cinco valores.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number).slice(0, 15);
const evens = [];
const odds = [];
const output = [];

function flush(values, label) {
  values.forEach((value, index) => output.push(`${label}[${index}] = ${value}`));
  values.length = 0;
}

for (const value of values) {
  const group = value % 2 === 0 ? evens : odds;
  const label = value % 2 === 0 ? "par" : "impar";
  group.push(value);
  if (group.length === 5) flush(group, label);
}

flush(odds, "impar");
flush(evens, "par");
console.log(output.join("\n"));
