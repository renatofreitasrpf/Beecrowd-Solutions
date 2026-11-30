/*
Problem 2968
    Hora da Corrida
    Calcule a distancia acumulada nos marcos de 10% a 90% de uma corrida.
By Renato Freitas
*/
const [distance, percentage] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(BigInt);
const total = distance * percentage;
const output = [];

for (let i = 1n; i <= 9n; i++) {
  output.push((total * i + 9n) / 10n);
}

console.log(output.join(" "));
