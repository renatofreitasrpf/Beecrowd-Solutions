/*
Problem 1864
    Nossos Dias Nunca Voltarao
    Imprima os primeiros N caracteres da frase fixa "LIFE IS NOT A PROBLEM TO BE SOLVED".
By Renato Freitas
*/
const count = Number(require("fs").readFileSync(0, "utf8").trim());
console.log("LIFE IS NOT A PROBLEM TO BE SOLVED".slice(0, count));
