/*
Problem 1154
    Idades
    Calcule a media das idades positivas lidas ate receber zero.
By Renato Freitas
*/
const ages = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const validAges = ages.filter((age) => age > 0);
const average = validAges.reduce((sum, age) => sum + age, 0) / validAges.length;
console.log(average.toFixed(2));
