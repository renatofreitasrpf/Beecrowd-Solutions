/*
Problem 1156
    Sequencia S II
    Calcule a soma dos 100 termos da serie com numeradores impares e denominadores potencias de 2.
By Renato Freitas
*/
let numerator = 1;
let denominator = 1;
let sum = 0;

for (let i = 0; i < 100; i++) {
  sum += numerator / denominator;
  numerator += 2;
  denominator *= 2;
}

console.log(sum.toFixed(2));
