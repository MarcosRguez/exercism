export function count(frase: string): Map<string, number> {
  let resultado = new Map<string, number>;

  for (let palabra of frase.split(
           RegExp('[ |,|\\n|:|!|&|@|\\$|%|\\^|"|\']+'))) {
    if (palabra.length === 0) continue;
    palabra = palabra.toLowerCase();
    resultado.set(
        palabra,
        resultado.has(palabra) ? resultado.get(palabra) as number + 1 : 1);
  }
  return resultado;
}
