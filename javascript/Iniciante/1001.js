/*
Problem 1001
    Extremamente Básico
    Leia dois numeros inteiros e mostre a soma deles como X.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(`X = ${input[0] + input[1]}`);
