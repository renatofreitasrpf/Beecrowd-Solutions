/*
Problem 1097
    Sequencia IJ 3
    Mostre os pares I e J da sequencia, com I de 1 a 9 em passos de 2 e J variando conforme o padrao.
By Renato Freitas
*/
const output = [];
for (let i = 1, start = 7; i <= 9; i += 2, start += 5) {
  for (let j = start; j > start - 3; j--) {
    output.push(`I=${i} J=${j}`);
  }
}
console.log(output.join("\n"));
