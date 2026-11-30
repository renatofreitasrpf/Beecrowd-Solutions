/*
Problem 1041
    Coordenadas de um Ponto
    Determine o quadrante, eixo ou origem correspondente as coordenadas informadas.
By Renato Freitas
*/
const [x, y] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);

if (x > 0 && y > 0) {
  console.log("Q1");
} else if (x < 0 && y > 0) {
  console.log("Q2");
} else if (x < 0 && y < 0) {
  console.log("Q3");
} else if (x > 0 && y < 0) {
  console.log("Q4");
} else if (x === 0 && y !== 0) {
  console.log("Eixo Y");
} else if (y === 0 && x !== 0) {
  console.log("Eixo X");
} else {
  console.log("Origem");
}
