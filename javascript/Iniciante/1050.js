/*
Problem 1050
    DDD
    Informe a cidade correspondente ao DDD ou indique que ele nao esta cadastrado.
By Renato Freitas
*/
const ddd = Number(require("fs").readFileSync(0, "utf8").trim());
const cities = {
  61: "Brasilia",
  71: "Salvador",
  11: "Sao Paulo",
  21: "Rio de Janeiro",
  32: "Juiz de Fora",
  19: "Campinas",
  27: "Vitoria",
  31: "Belo Horizonte"
};
console.log(cities[ddd] || "DDD nao cadastrado");
