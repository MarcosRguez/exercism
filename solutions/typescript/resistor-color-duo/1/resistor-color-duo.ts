const COLORES = new Map<string, number>([
  ['Black', 0], ['Brown', 1], ['Red', 2], ['Orange', 3], ['Yellow', 4],
  ['Green', 5], ['Blue', 6], ['Violet', 7], ['Grey', 8], ['White', 9]
]);

export function decodedValue(valor: string[]): number {
  if (valor.length >= 2) {
    return COLORES.get(valor[0])
  }
}
