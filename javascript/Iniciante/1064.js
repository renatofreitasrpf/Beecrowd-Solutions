/*
Problem 1064
    Positivos e Média
    Conte os valores positivos entre seis numeros e calcule sua media.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const positives = values.filter((value) => value > 0);
const average = positives.reduce((sum, value) => sum + value, 0) / positives.length;
console.log(`${positives.length} valores positivos\n${average.toFixed(1)}`);
