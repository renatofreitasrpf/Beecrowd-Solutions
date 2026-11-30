/*
Problem 1149
    Somando Inteiros Consecutivos
    Some N inteiros consecutivos a partir de A, lendo N como o primeiro valor positivo informado apos A.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const start = values[0];
const count = values.slice(1).find((value) => value > 0);
const sum = count * (2 * start + count - 1) / 2;
console.log(sum);
