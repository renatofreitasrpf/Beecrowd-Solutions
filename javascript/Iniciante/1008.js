/*
Problem 1008
    Salário
    Leia o numero do funcionario, horas trabalhadas e valor por hora; mostre seu salario.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const employeeNumber = Number(input[0]);
const hoursWorked = Number(input[1]);
const [rateUnits, rateFraction = "0"] = input[2].split(".");
const rateCents = Number(rateUnits) * 100 + Number((rateFraction + "00").slice(0, 2));
const salaryCents = hoursWorked * rateCents;
const salary = `${Math.floor(salaryCents / 100)}.${String(salaryCents % 100).padStart(2, "0")}`;
console.log(`NUMBER = ${employeeNumber}\nSALARY = U$ ${salary}`);
