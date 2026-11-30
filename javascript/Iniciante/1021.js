/*
Problem 1021
    Notas e Moedas
    Decomponha um valor monetario na menor quantidade de notas e moedas brasileiras.
By Renato Freitas
*/
let cents = Math.round(Number(require("fs").readFileSync(0, "utf8").trim()) * 100);
const values = [10000, 5000, 2000, 1000, 500, 200, 100, 50, 25, 10, 5, 1];
const noteLabels = ["100.00", "50.00", "20.00", "10.00", "5.00", "2.00"];
const coinLabels = ["1.00", "0.50", "0.25", "0.10", "0.05", "0.01"];
const output = ["NOTAS:"];

for (let i = 0; i < 6; i++) {
  const count = Math.floor(cents / values[i]);
  cents %= values[i];
  output.push(`${count} nota(s) de R$ ${noteLabels[i]}`);
}

output.push("MOEDAS:");
for (let i = 6; i < values.length; i++) {
  const count = Math.floor(cents / values[i]);
  cents %= values[i];
  output.push(`${count} moeda(s) de R$ ${coinLabels[i - 6]}`);
}

console.log(output.join("\n"));
