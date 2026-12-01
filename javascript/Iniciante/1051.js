/*
Problem 1051
    Imposto de Renda
    Calcule o imposto de renda devido aplicando as aliquotas progressivas as faixas de salario.
By Renato Freitas
**********/
const salary = Number(require("fs").readFileSync(0, "utf8").trim());
let tax = 0;

if (salary <= 2000) {
  console.log("Isento");
} else {
  if (salary > 4500) {
    tax += (salary - 4500) * 0.28;
    tax += 1500 * 0.18;
    tax += 1000 * 0.08;
  } else if (salary > 3000) {
    tax += (salary - 3000) * 0.18;
    tax += 1000 * 0.08;
  } else {
    tax += (salary - 2000) * 0.08;
  }
  console.log(`R$ ${tax.toFixed(2)}`);
}
