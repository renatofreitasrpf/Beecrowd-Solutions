/*
Problem 1042
    Sort Simples
    Mostre tres numeros em ordem crescente e, em seguida, na ordem original.
By Renato Freitas
*/
const original = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const sorted = [...original].sort((a, b) => a - b);
console.log(`${sorted.join("\n")}\n\n${original.join("\n")}`);
