/*
Problem 1010
    Cálculo Simples
    Calcule o valor a pagar por duas pecas, usando a quantidade e o preco unitario de cada uma.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const firstPriceCents = Math.round(input[2] * 100);
const secondPriceCents = Math.round(input[5] * 100);
const totalCents = input[1] * firstPriceCents + input[4] * secondPriceCents;
const total = `${Math.floor(totalCents / 100)}.${String(totalCents % 100).padStart(2, "0")}`;
console.log(`VALOR A PAGAR: R$ ${total}`);
