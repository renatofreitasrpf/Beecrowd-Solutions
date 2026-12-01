/*
Problem 1044
    Múltiplos
    Verifique se um dos dois inteiros informados e multiplo do outro.
By Renato Freitas
*/
const [a, b] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const areMultiples = (b !== 0 && a % b === 0) || (a !== 0 && b % a === 0);
console.log(areMultiples ? "Sao Multiplos" : "Nao sao Multiplos");
