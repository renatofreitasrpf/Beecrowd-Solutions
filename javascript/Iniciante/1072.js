/*
Problem 1072
    Intervalo 2
    Conte quantos valores estao dentro do intervalo fechado de 10 a 20 e quantos estao fora dele.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const count = input[0];
const inside = input.slice(1).filter((value) => value >= 10 && value <= 20).length;
console.log(`${inside} in\n${count - inside} out`);
