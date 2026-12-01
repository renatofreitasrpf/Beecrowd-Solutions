/*
Problem 1160
    Crescimento Populacional
    Para cada caso, estime em quantos anos a populacao menor ultrapassa a maior, usando as taxas anuais informadas.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const cases = input[0];
const output = [];

for (let i = 0; i < cases; i++) {
  let populationA = input[1 + i * 4];
  let populationB = input[2 + i * 4];
  const growthA = input[3 + i * 4];
  const growthB = input[4 + i * 4];
  let years = 0;

  while (populationA <= populationB && years < 101) {
    populationA += Math.trunc(populationA * growthA / 100);
    populationB += Math.trunc(populationB * growthB / 100);
    years++;
  }

  output.push(years <= 100 ? `${years} anos.` : "Mais de 1 seculo.");
}

console.log(output.join("\n"));
