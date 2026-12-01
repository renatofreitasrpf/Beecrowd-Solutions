/*
Problem 1066
    Pares, Ímpares, Positivos e Negativos
    Conte, entre cinco inteiros, os pares, impares, positivos e negativos.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const evenCount = values.filter((value) => value % 2 === 0).length;
const oddCount = values.length - evenCount;
const positiveCount = values.filter((value) => value > 0).length;
const negativeCount = values.filter((value) => value < 0).length;
console.log(
  `${evenCount} valor(es) par(es)\n` +
  `${oddCount} valor(es) impar(es)\n` +
  `${positiveCount} valor(es) positivo(s)\n` +
  `${negativeCount} valor(es) negativo(s)`
);
