export function isArmstrongNumber(numero: bigint|number): boolean {
  const digitos = numero.toString();
  let numero_arsmtrong = BigInt(0);
  for (const digito of digitos) {
    numero_arsmtrong +=
        Math.pow(parseInt(digito), digito.length) as unknown as bigint;
  }
  if (numero === numero_arsmtrong) return true;
  return false;
}
