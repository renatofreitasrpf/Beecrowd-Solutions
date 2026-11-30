/*
Problem 1047
    Tempo de Jogo com Minutos
    Calcule a duracao de um jogo usando os horarios de inicio e fim, em horas e minutos.
By Renato Freitas
*/
const [startHour, startMinute, endHour, endMinute] =
  require("fs").readFileSync(0, "utf8").trim().split(/\s+/).map(Number);
let duration = endHour * 60 + endMinute - (startHour * 60 + startMinute);

if (duration <= 0) {
  duration += 24 * 60;
}

console.log(`O JOGO DUROU ${Math.floor(duration / 60)} HORA(S) E ${duration % 60} MINUTO(S)`);
