/*
Problem 1075
    Resto 2
    Mostre os numeros entre 1 e 10000 cujo resto da divisao pelo inteiro informado e 2.
By Renato Freitas
*/
const divisor = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let value = 1; value <= 10000; value++) {
  if (value % divisor === 2) {
    output.push(value);
  }
}

console.log(output.join("\n"));
