/*
Problem 1172
    Substituicao em Vetor I
    Leia dez valores e substitua cada valor menor ou igual a zero por 1 antes de imprimi-los.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = values.slice(0, 10).map((value, index) => `X[${index}] = ${value <= 0 ? 1 : value}`);
console.log(output.join("\n"));
