/*
Problem 1020
    Idade em Dias
    Converta uma quantidade de dias em anos, meses e dias, considerando 365 dias por ano e 30 por mes.
By Renato Freitas
*/
let days = Number(require("fs").readFileSync(0, "utf8").trim());
const years = Math.floor(days / 365);
days %= 365;
const months = Math.floor(days / 30);
days %= 30;
console.log(`${years} ano(s)\n${months} mes(es)\n${days} dia(s)`);
