/*
Problem 1011
    Esfera
    Calcule o volume de uma esfera a partir do raio, usando pi = 3.14159.
By Renato Freitas
*/
const radius = Number(require("fs").readFileSync(0, "utf8").trim());
const volume = (4 / 3) * 3.14159 * radius * radius * radius;
console.log(`VOLUME = ${volume.toFixed(3)}`);
