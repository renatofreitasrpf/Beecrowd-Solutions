/*
Problem 1157
    Divisores I
    Mostre todos os divisores positivos do inteiro informado.
By Renato Freitas
*/
const value = Number(require("fs").readFileSync(0, "utf8").trim());
const lowerDivisors = [];
const upperDivisors = [];

for (let divisor = 1; divisor * divisor <= value; divisor++) {
  if (value % divisor === 0) {
    lowerDivisors.push(divisor);
    if (divisor !== value / divisor) upperDivisors.push(value / divisor);
  }
}

console.log([...lowerDivisors, ...upperDivisors.reverse()].join("\n"));
