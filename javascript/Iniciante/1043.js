/*
Problem 1043
    Triângulo
    Verifique se tres medidas formam um triangulo; calcule o perimetro ou a area do trapezio conforme o caso.
By Renato Freitas
*/
const [a, b, c] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);

if (a + b > c && a + c > b && b + c > a) {
  console.log(`Perimetro = ${(a + b + c).toFixed(1)}`);
} else {
  console.log(`Area = ${(((a + b) * c) / 2).toFixed(1)}`);
}
