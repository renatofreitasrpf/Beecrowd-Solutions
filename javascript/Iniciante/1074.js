/*
Problem 1074
    Par ou Ímpar
    Classifique cada inteiro como par ou impar e como positivo ou negativo; para zero, mostre NULL.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const value of input.slice(1)) {
  if (value === 0) {
    output.push("NULL");
  } else {
    const parity = value % 2 === 0 ? "EVEN" : "ODD";
    const sign = value > 0 ? "POSITIVE" : "NEGATIVE";
    output.push(`${parity} ${sign}`);
  }
}

console.log(output.join("\n"));
