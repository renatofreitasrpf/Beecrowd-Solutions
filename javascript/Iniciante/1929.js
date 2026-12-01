/*
Problem 1929
    Triangulo
    Verifique se tres dentre quatro varetas podem formar um triangulo.
By Renato Freitas
*/
const sides = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let possible = false;

for (let i = 0; i < 4 && !possible; i++) {
  for (let j = i + 1; j < 4 && !possible; j++) {
    for (let k = j + 1; k < 4; k++) {
      const a = sides[i];
      const b = sides[j];
      const c = sides[k];
      if (a + b > c && a + c > b && b + c > a) {
        possible = true;
        break;
      }
    }
  }
}

console.log(possible ? "S" : "N");
