/*
Problem 1015
    Distância Entre Dois Pontos
    Calcule a distancia entre dois pontos em um plano cartesiano.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const distance = Math.hypot(input[2] - input[0], input[3] - input[1]);
console.log(distance.toFixed(4));
