/*
Problem 1046
    Tempo de Jogo
    Calcule a duracao, em horas, de um jogo que pode terminar no dia seguinte.
By Renato Freitas
*/
const [start, end] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const duration = (end - start + 24) % 24 || 24;
console.log(`O JOGO DUROU ${duration} HORA(S)`);
