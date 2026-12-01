/*
Problem 1146
    Sequencias Crescentes
    Para cada inteiro recebido, imprima a sequencia de 1 ate esse valor; encerre ao receber zero.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const limit of values) {
  if (limit === 0) break;
  output.push(Array.from({ length: limit }, (_, index) => index + 1).join(" "));
}

console.log(output.join("\n"));
