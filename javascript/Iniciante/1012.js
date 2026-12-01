/*
Problem 1012
    Área
    Calcule as areas de um triangulo, circulo, trapezio, quadrado e retangulo a partir de A, B e C.
By Renato Freitas
*/
const [a, b, c] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
console.log(
  `TRIANGULO: ${(a * c / 2).toFixed(3)}\n` +
  `CIRCULO: ${(c * c * 3.14159).toFixed(3)}\n` +
  `TRAPEZIO: ${((a + b) * c / 2).toFixed(3)}\n` +
  `QUADRADO: ${(b * b).toFixed(3)}\n` +
  `RETANGULO: ${(a * b).toFixed(3)}`
);
