/*
Problem 1144
    Sequencia Logica
    Para cada inteiro de 1 ate N, mostre duas linhas com seus valores ao quadrado e ao cubo, seguindo a sequencia definida.
By Renato Freitas
*/
const limit = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let value = 1; value <= limit; value++) {
  const square = value * value;
  const cube = square * value;
  output.push(`${value} ${square} ${cube}`);
  output.push(`${value} ${square + 1} ${cube + 1}`);
}

console.log(output.join("\n"));
