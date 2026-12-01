/*
Problem 1040
    Média 3
    Calcule a media ponderada de quatro notas e determine a situacao do aluno, incluindo a nota de exame quando necessario.
By Renato Freitas
*/
const input = require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let average = (2 * input[0] + 3 * input[1] + 4 * input[2] + input[3]) / 10;

if (average >= 7) {
  console.log(`Media: ${average.toFixed(1)}\nAluno aprovado.`);
} else if (average < 5) {
  console.log(`Media: ${average.toFixed(1)}\nAluno reprovado.`);
} else {
  const exam = input[4];
  console.log(`Media: ${average.toFixed(1)}\nAluno em exame.`);
  console.log(`Nota do exame: ${exam.toFixed(1)}`);
  average = (average + exam) / 2;
  console.log(average >= 5 ? "Aluno aprovado." : "Aluno reprovado.");
  console.log(`Media final: ${average.toFixed(1)}`);
}
