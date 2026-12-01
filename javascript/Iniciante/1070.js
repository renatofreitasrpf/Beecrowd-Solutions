/*
Problem 1070
    Seis Números Ímpares
    Mostre os seis primeiros numeros impares a partir do inteiro informado, incluindo-o se for impar.
By Renato Freitas
*/
let value = Number(require("fs").readFileSync(0, "utf8").trim());
if (value % 2 === 0) {
  value++;
}

for (let i = 0; i < 6; i++, value += 2) {
  console.log(value);
}
