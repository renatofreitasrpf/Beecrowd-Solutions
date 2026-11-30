/*
Problem 1018
    Cédulas
    Decomponha um valor inteiro na menor quantidade de cedulas de 100, 50, 20, 10, 5, 2 e 1 real.
By Renato Freitas
*/
let amount = Number(require("fs").readFileSync(0, "utf8").trim());
const notes = [100, 50, 20, 10, 5, 2, 1];
const output = [String(amount)];

for (const note of notes) {
  const count = Math.floor(amount / note);
  amount %= note;
  output.push(`${count} nota(s) de R$ ${note},00`);
}

console.log(output.join("\n"));
