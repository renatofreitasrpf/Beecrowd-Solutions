/*
Problem 1006
    Média 2
    Calcule a media ponderada de tres notas, com pesos 2, 3 e 5.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const average = (input[0] * 2 + input[1] * 3 + input[2] * 5) / 10;
console.log(`MEDIA = ${average.toFixed(1)}`);
