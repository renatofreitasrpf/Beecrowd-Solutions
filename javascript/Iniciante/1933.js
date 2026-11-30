/*
Problem 1933
    Tri-du
    Compare os valores de duas cartas e mostre o maior.
By Renato Freitas
*/
const [first, second] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(Math.max(first, second));
