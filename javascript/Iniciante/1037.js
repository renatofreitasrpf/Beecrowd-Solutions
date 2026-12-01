/*
Problem 1037
    Intervalo
    Identifique em qual dos intervalos definidos de 0 a 100 esta localizado o valor informado.
By Renato Freitas
*/
const value = Number(require("fs").readFileSync(0, "utf8").trim());

if (value >= 0 && value <= 25) {
  console.log("Intervalo [0,25]");
} else if (value > 25 && value <= 50) {
  console.log("Intervalo (25,50]");
} else if (value > 50 && value <= 75) {
  console.log("Intervalo (50,75]");
} else if (value > 75 && value <= 100) {
  console.log("Intervalo (75,100]");
} else {
  console.log("Fora de intervalo");
}
