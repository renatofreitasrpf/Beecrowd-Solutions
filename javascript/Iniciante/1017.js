/*
Problem 1017
    Gasto de Combustível
    Calcule o combustivel gasto em uma viagem usando o tempo, a velocidade media e o consumo de 12 km/l.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const fuel = input[0] * input[1] / 12;
console.log(fuel.toFixed(3));
