/*
Problem 1003
    Soma Simples
    Leia dois numeros inteiros e mostre a soma como SOMA.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(`SOMA = ${input[0] + input[1]}`);
