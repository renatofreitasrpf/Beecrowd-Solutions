/*
Problem 2670
    Maquina de Cafe
    Calcule o menor percurso total para atender as pessoas distribuidas pelos tres andares.
By Renato Freitas
*/
const [first, second, third] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const fromFirst = 2 * second + 4 * third;
const fromSecond = 2 * first + 2 * third;
const fromThird = 4 * first + 2 * second;
console.log(Math.min(fromFirst, fromSecond, fromThird));
