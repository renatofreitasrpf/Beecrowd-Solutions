/*
Problem 1178
    Preenchimento de Vetor III
    Preencha 100 posicoes com o valor inicial e suas sucessivas metades.
By Renato Freitas
*/
let value = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let index = 0; index < 100; index++) {
  output.push(`N[${index}] = ${value.toFixed(4)}`);
  value /= 2;
}

console.log(output.join("\n"));
