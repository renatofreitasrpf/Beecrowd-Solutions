/*
Problem 1837
    Prefacio
    Calcule o quociente e o resto da divisao euclidiana de dois inteiros, garantindo resto nao negativo.
By Renato Freitas
*/
const [aInput, bInput] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(BigInt);
let quotient = aInput / bInput;
let remainder = aInput % bInput;

if (remainder < 0n) {
  if (bInput > 0n) {
    remainder += bInput;
    quotient--;
  } else {
    remainder -= bInput;
    quotient++;
  }
}

console.log(`${quotient} ${remainder}`);
