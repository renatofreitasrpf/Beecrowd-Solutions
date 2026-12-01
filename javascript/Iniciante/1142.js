/*
Problem 1142
    PUM
    Imprima a sequencia de inteiros em grupos de tres, substituindo o quarto valor de cada grupo por PUM.
By Renato Freitas
*/
const count = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];
let value = 1;

for (let i = 0; i < count; i++) {
  output.push(`${value} ${value + 1} ${value + 2} PUM`);
  value += 4;
}

console.log(output.join("\n"));
