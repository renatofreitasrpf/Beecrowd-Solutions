/*
Problem 1013
    O Maior
    Leia tres numeros inteiros e mostre o maior deles.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(`${Math.max(...input)} eh o maior`);
