/*
Problem 1173
    Preenchimento de Vetor I
    Preencha dez posicoes com o valor inicial e suas duplicacoes sucessivas.
By Renato Freitas
*/
let value = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let index = 0; index < 10; index++) {
  output.push(`N[${index}] = ${value}`);
  value *= 2;
}

console.log(output.join("\n"));
