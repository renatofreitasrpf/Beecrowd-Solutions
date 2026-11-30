/*
Problem 1049
    Animal
    Identifique o animal a partir de tres caracteristicas da classificacao biologica.
By Renato Freitas
*/
const [classification, type, diet] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
let animal;

if (classification === "vertebrado") {
  if (type === "ave") {
    animal = diet === "carnivoro" ? "aguia" : "pomba";
  } else {
    animal = diet === "onivoro" ? "homem" : "vaca";
  }
} else if (type === "inseto") {
  animal = diet === "hematofago" ? "pulga" : "lagarta";
} else {
  animal = diet === "hematofago" ? "sanguessuga" : "minhoca";
}

console.log(animal);
