/*
Problem 1564
    Vai Ter Copa?
    Para cada valor lido, mostre a mensagem correspondente a zero ou a um valor diferente de zero.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = values.map((value) => value === 0 ? "vai ter copa!" : "vai ter duas!");
console.log(output.join("\n"));
