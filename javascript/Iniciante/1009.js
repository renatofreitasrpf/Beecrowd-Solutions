/*
Problem 1009
    Salário com Bônus
    Calcule o salario total somando o salario fixo e 15% das vendas realizadas.
By Renato Freitas
*/
const lines = require("fs").readFileSync(0, "utf8").trim().split(/\r?\n/);
const [salaryInput, salesInput] = lines[1].trim().split(/\s+/);

function toCents(value) {
  const [units, fraction = "0"] = value.split(".");
  return Number(units) * 100 + Number((fraction + "00").slice(0, 2));
}

const salaryCents = toCents(salaryInput);
const salesCents = toCents(salesInput);
const commissionCents = Math.floor((salesCents * 15 + 50) / 100);
const totalCents = salaryCents + commissionCents;
const total = `${Math.floor(totalCents / 100)}.${String(totalCents % 100).padStart(2, "0")}`;
console.log(`TOTAL = R$ ${total}`);
