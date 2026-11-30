/*
Problem 2235
    Andando no Tempo
    Verifique se entre tres inteiros ha dois iguais ou se um deles e a soma dos outros dois.
By Renato Freitas
*/
const [a, b, c] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const possible = a === b || a === c || b === c || a + b === c || a + c === b || b + c === a;
console.log(possible ? "S" : "N");
