/*
Problem 1035
    Teste de Seleção 1
    Verifique se os quatro inteiros atendem simultaneamente as condicoes especificadas no problema.
By Renato Freitas
*/
const [a, b, c, d] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const accepted = b > c && d > a && c + d > a + b && c > 0 && d > 0 && a % 2 === 0;
console.log(accepted ? "Valores aceitos" : "Valores nao aceitos");
