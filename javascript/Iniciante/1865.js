/*
Problem 1865
    Mjolnir
    Para cada nome informado, indique Y se for Thor e N caso contrario.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const cases = Number(input[0]);
const output = [];

for (let i = 0; i < cases; i++) {
  output.push(input[1 + i * 2] === "Thor" ? "Y" : "N");
}

console.log(output.join("\n"));
