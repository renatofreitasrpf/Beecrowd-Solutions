/*
Problem 1848
    Corvo Contador
    Converta os sinais de cada sequencia em valores binarios e some-os ate receber o marcador de fim.
By Renato Freitas
*/
const lines = require("fs").readFileSync(0, "utf8").split(/\r?\n/);
const output = [];
let sum = 0;
let sentinels = 0;

for (const line of lines) {
  if (line === "caw caw") {
    output.push(sum);
    sum = 0;
    sentinels++;
    if (sentinels === 3) break;
  } else if (line.length >= 3) {
    if (line[0] === "*") sum += 4;
    if (line[1] === "*") sum += 2;
    if (line[2] === "*") sum += 1;
  }
}

console.log(output.join("\n"));
