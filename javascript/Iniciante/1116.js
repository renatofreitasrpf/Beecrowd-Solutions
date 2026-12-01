/*
Problem 1116
    Dividindo X por Y
    Divida X por Y para cada caso e informe quando a divisao for impossivel por divisor zero.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (let i = 0; i < cases; i++) {
  const x = input[1 + i * 2];
  const y = input[2 + i * 2];
  output.push(y === 0 ? "divisao impossivel" : (x / y).toFixed(1));
}

console.log(output.join("\n"));
