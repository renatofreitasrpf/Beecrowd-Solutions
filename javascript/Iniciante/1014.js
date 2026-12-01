/*
Problem 1014
    Consumo
    Calcule o consumo medio de combustivel em km/l a partir da distancia e dos litros gastos.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(`${(input[0] / input[1]).toFixed(3)} km/l`);
