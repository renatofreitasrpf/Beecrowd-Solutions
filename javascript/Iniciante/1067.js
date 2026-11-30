/*
Problem 1067
    Números Ímpares
    Mostre todos os numeros impares de 1 ate o limite inteiro informado.
By Renato Freitas
*/
const limit = Number(require("fs").readFileSync(0, "utf8").trim());
for (let value = 1; value <= limit; value += 2) {
  console.log(value);
}
