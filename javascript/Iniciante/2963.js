/*
Problem 2963
    Bobo da Corte
    Verifique se o primeiro candidato tem votos suficientes para nao ser superado por nenhum concorrente.
By Renato Freitas
*/
const votes = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const firstVotes = votes[1];
const largestOpponent = Math.max(-1, ...votes.slice(2));
console.log(firstVotes >= largestOpponent ? "S" : "N");
