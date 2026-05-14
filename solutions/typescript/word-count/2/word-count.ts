
export function count(frase: string): Map<string, number> {
  let resultado = new Map<string, number>;
  frase.toLowerCase()
      .replace(/\\(.)/, '$1')
      .match(/[a-zA-Z0-9]+(?:'[a-zA-Z0-9]+)?/g)
      ?.forEach(
          palabra => resultado.set(palabra, (resultado.get(palabra) ?? 0) + 1));
  return resultado;
}
