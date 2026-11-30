/*
Problem 2242
    Huaauhahhuahau
By Renato Freitas
*/
const word = require("fs").readFileSync(0, "utf8").trim();
const vowels = [...word].filter((letter) => "aeiou".includes(letter));

for (let left = 0, right = vowels.length - 1; left < right; left++, right--) {
  if (vowels[left] !== vowels[right]) {
    console.log("N");
    process.exit(0);
  }
}

console.log("S");
