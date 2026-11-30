/*
Problem 1589
    Bob Conduite
    Para cada caso, calcule a soma dos raios das duas circunferencias informados.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (let i = 0; i < cases; i++) {
  output.push(input[1 + i * 2] + input[2 + i * 2]);
}

console.log(output.join("\n"));
