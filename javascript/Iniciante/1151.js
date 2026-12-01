/*
Problem 1151
    Fibonacci Facil
    Mostre os N primeiros termos da sequencia de Fibonacci.
By Renato Freitas
*/
const count = Number(require("fs").readFileSync(0, "utf8").trim());
const sequence = [];
let previous = 0;
let current = 1;

for (let i = 0; i < count; i++) {
  sequence.push(previous);
  [previous, current] = [current, previous + current];
}

console.log(sequence.join(" "));
