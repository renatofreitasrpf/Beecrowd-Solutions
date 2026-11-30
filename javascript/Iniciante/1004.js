/*
Problem 1004
    Produto Simples
    Leia dois numeros inteiros e mostre o produto como PROD.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(`PROD = ${input[0] * input[1]}`);
