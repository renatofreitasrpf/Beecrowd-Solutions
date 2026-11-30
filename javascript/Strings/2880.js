/*
Problem 2880
    Enigma
By Renato Freitas
*/
const [cipher, crib] = require("fs").readFileSync(0, "utf8").trim().split(/\s+/);
let possiblePositions = 0;

if (crib.length <= cipher.length) {
  const lastStart = cipher.length - crib.length;
  for (let start = 0; start <= lastStart; start++) {
    let hasMatch = false;
    for (let i = 0; i < crib.length; i++) {
      if (cipher[start + i] === crib[i]) {
        hasMatch = true;
        break;
      }
    }
    if (!hasMatch) {
      possiblePositions++;
    }
  }
}

console.log(possiblePositions);
