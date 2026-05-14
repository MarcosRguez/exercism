export function isArmstrongNumber(number: number|BigInt): boolean {
  const digits = number.toString().split('');
  const length = digits.length;
  let sum = BigInt(0);
  digits.forEach(x => sum += BigInt(x) ** BigInt(length));
  if (typeof (number) === 'bigint') return sum === number;
  return sum === BigInt(number as number);
}