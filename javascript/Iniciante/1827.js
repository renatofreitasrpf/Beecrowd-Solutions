/*
Problem 1827
    Matriz Quadrada IV
    Gere uma matriz com regioes de valores definidos pelo centro e pelas diagonais principal e secundaria.
By Renato Freitas
*/
const sizes = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const size of sizes) {
  for (let row = 0; row < size; row++) {
    let line = "";
    for (let column = 0; column < size; column++) {
      if (row === Math.floor(size / 2) && column === Math.floor(size / 2)) line += "4";
      else if (
        row >= Math.floor(size / 3) && column >= Math.floor(size / 3) &&
        row <= Math.floor((2 * size - 1) / 3) &&
        column <= Math.floor((2 * size - 1) / 3)
      ) line += "1";
      else if (row + column === size - 1) line += "3";
      else if (row === column) line += "2";
      else line += "0";
    }
    output.push(line);
  }
  output.push("");
}

console.log(output.join("\n"));
