/*
Problem 1847
    Bem-vindos e Bem-vindas ao Inverno!
    Analise a variacao de temperatura em tres dias consecutivos para indicar a tendencia do clima.
By Renato Freitas
*/
const [first, second, third] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let result;

if (second > first) {
  result = third > second ? ":(" : ":)";
} else if (second < first) {
  result = third < second && second - third < first - second ? ":)" : ":(";
} else {
  result = third <= second ? ":)" : ":(";
}

console.log(result);
