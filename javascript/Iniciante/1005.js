/*
Problem 1005
    Média 1
    Calcule a media ponderada de duas notas, com pesos 3.5 e 7.5.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const average = (input[0] * 3.5 + input[1] * 7.5) / 11;
console.log(`MEDIA = ${average.toFixed(5)}`);
