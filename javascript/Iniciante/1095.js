/*
Problem 1095
    Sequencia IJ 1
    Gere a sequencia de pares I e J, iniciando em I=1 e J=60, com I aumentando 3 e J diminuindo 5.
By Renato Freitas
*/
const output = [];
for (let i = 1, j = 60; j >= 0; i += 3, j -= 5) {
  output.push(`I=${i} J=${j}`);
}
console.log(output.join("\n"));
