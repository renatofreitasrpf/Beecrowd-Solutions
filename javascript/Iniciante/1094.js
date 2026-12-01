/*
Problem 1094
    Experiências
    Some as cobaias por especie e calcule o percentual de coelhos, ratos e sapos no total.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const cases = Number(input[0]);
let rabbits = 0;
let rats = 0;
let frogs = 0;
let total = 0;

for (let i = 0; i < cases; i++) {
  const count = Number(input[1 + i * 2]);
  const type = input[2 + i * 2];
  total += count;
  if (type === "C") rabbits += count;
  else if (type === "R") rats += count;
  else if (type === "S") frogs += count;
}

console.log(`Total: ${total} cobaias`);
console.log(`Total de coelhos: ${rabbits}`);
console.log(`Total de ratos: ${rats}`);
console.log(`Total de sapos: ${frogs}`);
console.log(`Percentual de coelhos: ${(rabbits / total * 100).toFixed(2)} %`);
console.log(`Percentual de ratos: ${(rats / total * 100).toFixed(2)} %`);
console.log(`Percentual de sapos: ${(frogs / total * 100).toFixed(2)} %`);
