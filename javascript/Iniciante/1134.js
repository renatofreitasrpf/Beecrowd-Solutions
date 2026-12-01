/*
Problem 1134
    Tipo de Combustivel
    Conte os registros de alcool, gasolina e diesel ate receber o codigo de encerramento 4.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let alcohol = 0;
let gasoline = 0;
let diesel = 0;

for (const value of values) {
  if (value === 1) alcohol++;
  else if (value === 2) gasoline++;
  else if (value === 3) diesel++;
  else if (value === 4) break;
}

console.log(`MUITO OBRIGADO\nAlcool: ${alcohol}\nGasolina: ${gasoline}\nDiesel: ${diesel}`);
