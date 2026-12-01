/*
Problem 1007
    Diferença
    Leia quatro inteiros e calcule a diferenca entre A*B e C*D.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const difference = input[0] * input[1] - input[2] * input[3];
console.log(`DIFERENCA = ${difference}`);
