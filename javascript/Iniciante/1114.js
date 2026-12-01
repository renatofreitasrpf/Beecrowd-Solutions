/*
Problem 1114
    Senha Fixa
    Solicite senhas ate receber 2002, informando se cada tentativa e invalida ou permite o acesso.
By Renato Freitas
*/
const passwords = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];

for (const password of passwords) {
  if (password === 2002) {
    output.push("Acesso Permitido");
    break;
  }
  output.push("Senha Invalida");
}

console.log(output.join("\n"));
