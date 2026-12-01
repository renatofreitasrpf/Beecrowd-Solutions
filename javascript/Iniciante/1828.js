/*
Problem 1828
    Bazinga!
    Determine o vencedor de cada rodada de pedra, papel, tesoura, lagarto e Spock.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
const cases = Number(input[0]);
const moves = ["lagarto", "pedra", "papel", "tesoura", "Spock"];
const result = [
  [0, 1, -1, 1, -1],
  [-1, 0, 1, -1, 1],
  [1, -1, 0, 1, -1],
  [-1, 1, -1, 0, 1],
  [1, -1, 1, -1, 0]
];
const output = [];

for (let i = 0; i < cases; i++) {
  const first = moves.indexOf(input[1 + i * 2]);
  const second = moves.indexOf(input[2 + i * 2]);
  const outcome = result[first][second];
  if (outcome === -1) output.push(`Caso #${i + 1}: Bazinga!`);
  else if (outcome === 0) output.push(`Caso #${i + 1}: De novo!`);
  else output.push(`Caso #${i + 1}: Raj trapaceou!`);
}

console.log(output.join("\n"));
