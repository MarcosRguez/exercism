export function isLeap(año: number): boolean {
  let bisiesto = false;
  if (año % 4 === 0) bisiesto = true;
  if ((año % 100 === 0) && (año % 400 !== 0)) bisiesto = false;
  return bisiesto;
}
