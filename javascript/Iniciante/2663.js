/*
Problem 2663
    Fase
    Conte quantos competidores avancam, incluindo os empatados com a pontuacao de corte da fase.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const contestants = input[0];
const advanceCount = input[1];
const scores = input.slice(2, contestants + 2).sort((a, b) => b - a);
const cutoff = scores[advanceCount - 1];
let advancing = advanceCount;

while (advancing < contestants && scores[advancing] === cutoff) {
  advancing++;
}

console.log(advancing);
