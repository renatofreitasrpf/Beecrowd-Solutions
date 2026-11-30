/*
Problem 1065
    Pares entre Cinco Números
    Conte quantos dos cinco inteiros informados sao pares.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const evenCount = values.filter((value) => value % 2 === 0).length;
console.log(`${evenCount} valores pares`);
