/*
Problem 1045
    Tipos de Triângulos
    Classifique os lados informados quanto a existencia, aos angulos e aos lados do triangulo.
By Renato Freitas
*/
const sides = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
sides.sort((a, b) => b - a);

if (sides[0] >= sides[1] + sides[2]) {
  console.log("NAO FORMA TRIANGULO");
} else {
  const [a, b, c] = sides;
  const difference = a * a - b * b - c * c;

  if (Math.abs(difference) < 1e-9) {
    console.log("TRIANGULO RETANGULO");
  } else if (difference > 0) {
    console.log("TRIANGULO OBTUSANGULO");
  } else {
    console.log("TRIANGULO ACUTANGULO");
  }

  if (a === b && b === c) {
    console.log("TRIANGULO EQUILATERO");
  } else if (a === b || a === c || b === c) {
    console.log("TRIANGULO ISOSCELES");
  }
}
