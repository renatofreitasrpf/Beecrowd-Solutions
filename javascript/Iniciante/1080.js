/*
Problem 1080
    Maior e Posição
    Encontre o maior entre 100 inteiros e informe sua posicao na sequencia.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let maximum = values[0];
let position = 1;

for (let i = 1; i < 100; i++) {
  if (values[i] > maximum) {
    maximum = values[i];
    position = i + 1;
  }
}

console.log(`${maximum}\n${position}`);
