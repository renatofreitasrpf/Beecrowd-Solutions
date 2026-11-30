/*
Problem 1866
    Conta
    Para cada inteiro, imprima 0 se for par ou 1 se for impar.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = input.slice(1, cases + 1).map((value) => value % 2 === 0 ? 0 : 1);
console.log(output.join("\n"));
