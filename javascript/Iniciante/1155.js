/*
Problem 1155
    Sequencia S
    Calcule a soma da serie 1 + 1/2 + 1/3 + ... + 1/100.
By Renato Freitas
*/
let sum = 0;
for (let denominator = 1; denominator <= 100; denominator++) {
  sum += 1 / denominator;
}
console.log(sum.toFixed(2));
