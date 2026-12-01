/*
Problem 1036
    Fórmula de Bhaskara
    Calcule as raizes reais de uma equacao do segundo grau ou informe que nao e possivel calcula-las.
By Renato Freitas
*/
const [a, b, c] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const delta = b * b - 4 * a * c;

if (a === 0 || delta < 0) {
  console.log("Impossivel calcular");
} else {
  const root = Math.sqrt(delta);
  const r1 = (-b + root) / (2 * a);
  const r2 = (-b - root) / (2 * a);
  console.log(`R1 = ${r1.toFixed(5)}\nR2 = ${r2.toFixed(5)}`);
}
