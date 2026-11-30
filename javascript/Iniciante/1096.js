/*
Problem 1096
    Sequencia IJ 2
    Mostre a sequencia de pares I e J, com I de 1 a 9 em passos de 2 e J decrescendo de 7 a 5.
By Renato Freitas
*/
const output = [];
for (let i = 1; i <= 9; i += 2) {
  for (let j = 7; j >= 5; j--) {
    output.push(`I=${i} J=${j}`);
  }
}
console.log(output.join("\n"));
