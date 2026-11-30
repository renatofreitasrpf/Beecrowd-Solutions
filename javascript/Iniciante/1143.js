/*
Problem 1143
    Quadrado e ao Cubo
    Para cada inteiro de 1 ate N, mostre o numero, seu quadrado e seu cubo.
By Renato Freitas
*/
const limit = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let value = 1; value <= limit; value++) {
  output.push(`${value} ${value * value} ${value * value * value}`);
}

console.log(output.join("\n"));
