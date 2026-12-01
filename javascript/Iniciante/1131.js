/*
Problem 1131
    Grenais
    Registre os placares dos Grenais, contabilize vitorias e empates e informe o resultado geral.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let index = 0;
let gremioWins = 0;
let interWins = 0;
let draws = 0;
const output = [];
let option;

do {
  const gremioScore = values[index++];
  const interScore = values[index++];
  if (gremioScore === interScore) draws++;
  else if (gremioScore > interScore) interWins++;
  else gremioWins++;

  do {
    output.push("Novo grenal (1-sim 2-nao)");
    option = values[index++];
  } while (option !== 1 && option !== 2);
} while (option !== 2);

output.push(`${draws + interWins + gremioWins} grenais`);
output.push(`Inter:${interWins}`);
output.push(`Gremio:${gremioWins}`);
output.push(`Empates:${draws}`);
if (interWins > gremioWins) output.push("Inter venceu mais");
else if (gremioWins > interWins) output.push("Gremio venceu mais");
else output.push("Nao houve vencedor");

console.log(output.join("\n"));
