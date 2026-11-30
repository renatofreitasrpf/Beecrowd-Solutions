/*
Problem 1541
    Construindo Casas
    Calcule o lado de um terreno quadrado equivalente a uma area retangular ajustada pelo percentual informado.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (let index = 0; index < values.length;) {
  const side = values[index++];
  if (side === 0) break;
  const width = values[index++];
  const percentage = values[index++];
  output.push(Math.floor(Math.sqrt(100 * side * width / percentage)));
}

console.log(output.join("\n"));
