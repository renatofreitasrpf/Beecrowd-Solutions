/*
Problem 1002
    Área do Círculo
    Calcule a area de um circulo a partir do raio, usando pi = 3.14159.
By Renato Freitas
*/
const radius = Number(require("fs").readFileSync(0, "utf8").trim());
const area = 3.14159 * radius * radius;
console.log(`A=${area.toFixed(4)}`);
