const COLORS = [
  'black',
  'brown',
  'red',
  'orange',
  'yellow',
  'green',
  'blue',
  'violet',
  'grey',
  'white',
];

export function decodedResistorValue(banda: string[]): string {
  let resultado = '';
  let valor = COLORS.indexOf(banda[0]) * 10 + COLORS.indexOf(banda[1]);
  valor *= Math.pow(10, COLORS.indexOf(banda[2]));
  if (valor >= 1e9) {
    valor /= 1e9;
    resultado = valor.toString().concat(' giga');
  } else if (valor >= 1e6) {
    valor /= 1e6;
    resultado = valor.toString().concat(' mega');
  } else if (valor >= 1e3) {
    valor /= 1e3;
    resultado = valor.toString().concat(' kilo');
  } else {
    resultado = valor.toString().concat(' ');
  }
  return resultado.concat('ohms');
}
