/*
Problem 3053
    Jogo Dos Copos
    Acompanhe as trocas entre tres copos e descubra onde fica o copo indicado inicialmente.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const movesCount = Number(input[0]);
const initialCup = input[1];
const cups = ["A", "B", "C"];

for (let i = 0; i < movesCount; i++) {
  const move = Number(input[i + 2]);
  const first = move === 1 ? 0 : move === 2 ? 1 : 0;
  const second = move === 1 ? 1 : move === 2 ? 2 : 2;
  [cups[first], cups[second]] = [cups[second], cups[first]];
}

console.log(String.fromCharCode("A".charCodeAt(0) + cups.indexOf(initialCup)));
