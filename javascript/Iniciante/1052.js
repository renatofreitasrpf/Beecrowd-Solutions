/*
Problem 1052
    Mês
    Leia o numero de um mes e mostre seu nome em ingles.
By Renato Freitas
**********/
const month = Number(require("fs").readFileSync(0, "utf8").trim());
const months = [
  "January", "February", "March", "April", "May", "June",
  "July", "August", "September", "October", "November", "December"
];
console.log(months[month - 1]);
