/*
Problem 2879
    Desvendando Monty Hall
    Conte quantas escolhas de portas sao diferentes da porta 1.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const count = input[0];
const wins = input.slice(1, count + 1).filter((door) => door !== 1).length;
console.log(wins);
