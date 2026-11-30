/*
Problem 1098
    Sequencia IJ 4
    Gere os pares I e J do padrao definido, incrementando I de 0 a 2 em passos de 0.2.
By Renato Freitas
*/
const formatTenths = (value) => value % 10 === 0 ? String(value / 10) : (value / 10).toFixed(1);
const output = [];

for (let i = 0; i <= 20; i += 2) {
  for (let j = 1; j <= 3; j++) {
    output.push(`I=${formatTenths(i)} J=${formatTenths(i + j * 10)}`);
  }
}

console.log(output.join("\n"));
