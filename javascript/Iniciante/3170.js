/*
Problem 3170
    Bolinhas de Natal
    Calcule quantas bolinhas faltam para montar os presentes, considerando duas por presente.
By Renato Freitas
*/
const [balls, gifts] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const missing = 2 * gifts - balls;
if (missing > 0) console.log(`Faltam ${missing} bolinha(s)`);
else console.log("Amelia tem todas bolinhas!");
