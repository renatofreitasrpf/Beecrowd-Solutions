/*
Problem 1117
    Validação de Nota
    Leia duas notas validas entre 0 e 10, solicitando novamente valores invalidos, e calcule a media.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const validGrades = values.filter((grade) => grade >= 0 && grade <= 10);
const average = (validGrades[0] + validGrades[1]) / 2;
console.log(`media = ${average.toFixed(2)}`);
