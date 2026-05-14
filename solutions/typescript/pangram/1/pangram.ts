export function isPangram(frase: string): boolean {
  const alfabeto = 'abcdefghijklmnopqrstuvwxyz'.split('');
  let letras = new Set<string>;
  for (const letra of frase) {
    if (letra.match(/[a-z]|[A-Z]/)) letras.add(letra.toLowerCase());
  }
  for (const element of alfabeto) {
    if (!letras.has(element)) {
      return false;
    }
  }
  if (letras.size === 0) return false;
  return true;
}
