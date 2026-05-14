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

export const decodedValue = ([first, second]: string[]): number =>
    COLORS.indexOf(first) * 10 + COLORS.indexOf(second);