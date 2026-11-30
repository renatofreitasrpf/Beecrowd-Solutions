/*
Problem 1073
    Quadrado de Pares
    Mostre o quadrado de cada numero par de 2 ate o inteiro informado.
By Renato Freitas
*/
const limit = Number(require("fs").readFileSync(0, "utf8").trim());
for (let value = 2; value <= limit; value += 2) {
  console.log(`${value}^2 = ${value * value}`);
}
