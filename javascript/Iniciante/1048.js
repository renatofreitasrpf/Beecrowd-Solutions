/*
Problem 1048
    Aumento de Salário
    Aplique ao salario o reajuste percentual correspondente a sua faixa e mostre o novo salario e o aumento.
By Renato Freitas
*/
const salary = Number(require("fs").readFileSync(0, "utf8").trim());
let percentage;

if (salary <= 400) {
  percentage = 15;
} else if (salary <= 800) {
  percentage = 12;
} else if (salary <= 1200) {
  percentage = 10;
} else if (salary <= 2000) {
  percentage = 7;
} else {
  percentage = 4;
}

const increase = salary * percentage / 100;
console.log(`Novo salario: ${(salary + increase).toFixed(2)}`);
console.log(`Reajuste ganho: ${increase.toFixed(2)}`);
console.log(`Em percentual: ${percentage} %`);
