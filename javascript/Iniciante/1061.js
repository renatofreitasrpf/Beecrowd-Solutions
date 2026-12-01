/*
Problem 1061
    Tempo de um Evento
    Calcule a duracao de um evento entre duas datas, em dias, horas, minutos e segundos.
By Renato Freitas
*/
const values = require("fs").readFileSync(0, "utf8").match(/\d+/g).map(Number);
const [startDay, startHour, startMinute, startSecond,
  endDay, endHour, endMinute, endSecond] = values;

let duration = (((endDay - startDay) * 24 + endHour - startHour) * 60
  + endMinute - startMinute) * 60 + endSecond - startSecond;
const days = Math.floor(duration / 86400);
duration %= 86400;
const hours = Math.floor(duration / 3600);
duration %= 3600;
const minutes = Math.floor(duration / 60);
const seconds = duration % 60;

console.log(`${days} dia(s)\n${hours} hora(s)\n${minutes} minuto(s)\n${seconds} segundo(s)`);
