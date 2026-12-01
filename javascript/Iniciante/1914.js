/*
Problem 1914
    De Quem e a Vez?
    Determine qual jogador vence cada rodada de par ou impar pela soma dos numeros escolhidos.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const cases = Number(input[0]);
const output = [];

for (let i = 0; i < cases; i++) {
  const offset = 1 + i * 6;
  const firstName = input[offset];
  const firstChoice = input[offset + 1];
  const secondName = input[offset + 2];
  const firstNumber = Number(input[offset + 4]);
  const secondNumber = Number(input[offset + 5]);
  const isEven = (firstNumber + secondNumber) % 2 === 0;
  output.push((firstChoice === "PAR") === isEven ? firstName : secondName);
}

console.log(output.join("\n"));
