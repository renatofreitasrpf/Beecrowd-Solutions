/*
Problem 1175
    Troca em Vetor I
    Leia 20 inteiros e imprima-os na ordem inversa.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number).slice(0, 20);
const output = values.reverse().map((value, index) => `N[${index}] = ${value}`);
console.log(output.join("\n"));
