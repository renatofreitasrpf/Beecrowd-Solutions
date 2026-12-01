/*
Problem 1078
    Tabuada
    Mostre a tabuada de multiplicacao do inteiro informado, de 1 a 10.
By Renato Freitas
*/
const value = Number(require("fs").readFileSync(0, "utf8").trim());
const output = [];

for (let i = 1; i <= 10; i++) {
  output.push(`${i} x ${value} = ${i * value}`);
}

console.log(output.join("\n"));
