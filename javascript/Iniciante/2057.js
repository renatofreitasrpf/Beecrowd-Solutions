/*
Problem 2057
    Fuso Horario
    Calcule a hora local de chegada considerando a hora de partida, a duracao da viagem e o fuso horario.
By Renato Freitas
*/
const [departure, duration, offset] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(((departure + duration + offset) % 24 + 24) % 24);
