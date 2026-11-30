/*
Problem 1759
    Ho Ho Ho
    Imprima a saudacao "Ho" N vezes, finalizando com ponto de exclamacao.
By Renato Freitas
*/
const count = Number(require("fs").readFileSync(0, "utf8").trim());
console.log(`${Array(count).fill("Ho").join(" ")}!`);
