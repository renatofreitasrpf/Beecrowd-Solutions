/*
Problem 1016
    Distância
    Calcule em minutos o tempo para que dois carros atinjam a distancia informada entre eles.
By Renato Freitas
*/
const distance = Number(require("fs").readFileSync(0, "utf8").trim());
console.log(`${distance * 2} minutos`);
