/*
Problem 1038
    Lanche
    Calcule o preco total de um pedido a partir do codigo do item e da quantidade.
By Renato Freitas
*/
const [code, quantity] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const prices = [0, 4.0, 4.5, 5.0, 2.0, 1.5];
console.log(`Total: R$ ${(prices[code] * quantity).toFixed(2)}`);
