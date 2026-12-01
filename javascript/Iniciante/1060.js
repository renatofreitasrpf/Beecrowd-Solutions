/*
Problem 1060
    Números Positivos
    Conte quantos dos seis valores informados sao positivos.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const positiveCount = values.filter((value) => value > 0).length;
console.log(`${positiveCount} valores positivos`);
