/*
Problem 1534
    Matriz 123
    Monte uma matriz quadrada com 1 em uma diagonal, 2 na outra e 3 nas demais posicoes.
By Renato Freitas
*/
const sizes = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const size of sizes) {
  for (let row = 0; row < size; row++) {
    let line = "";
    for (let column = 0; column < size; column++) {
      if (column === size - row - 1) line += "2";
      else if (column === row) line += "1";
      else line += "3";
    }
    output.push(line);
  }
}

console.log(output.join("\n"));
