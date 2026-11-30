/*
Problem 1177
    Preenchimento de Vetor II
    Preencha um vetor de 1000 posicoes repetindo em ciclo os valores de 0 ate N-1.
By Renato Freitas
*/
const cycleLength = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let index = 0; index < 1000; index++) {
  output.push(`N[${index}] = ${index % cycleLength}`);
}

console.log(output.join("\n"));
