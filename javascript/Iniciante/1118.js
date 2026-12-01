/*
Problem 1118
    Várias Notas Com Validação
    Calcule medias de pares de notas validas e pergunte se deve iniciar um novo calculo.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
const output = [];
let index = 0;

while (index < values.length) {
  const grades = [];
  while (grades.length < 2 && index < values.length) {
    const grade = values[index++];
    if (grade < 0 || grade > 10) {
      output.push("nota invalida");
    } else {
      grades.push(grade);
    }
  }
  if (grades.length < 2) break;

  output.push(`media = ${((grades[0] + grades[1]) / 2).toFixed(2)}`);

  let option;
  do {
    output.push("novo calculo (1-sim 2-nao)");
    if (index >= values.length) break;
    option = values[index++];
  } while (option !== 1 && option !== 2);

  if (option !== 1) break;
}

console.log(output.join("\n"));
