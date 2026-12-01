/*
Problem 1019
    Conversão de Tempo
    Converta um tempo total em segundos para horas, minutos e segundos.
By Renato Freitas
*/
let seconds = Number(require("fs").readFileSync(0, "utf8").trim());
const hours = Math.floor(seconds / 3600);
seconds %= 3600;
const minutes = Math.floor(seconds / 60);
seconds %= 60;
console.log(`${hours}:${minutes}:${seconds}`);
