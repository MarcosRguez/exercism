export class Squares {
  constructor(private count: number) {}

  get sumOfSquares(): number {
    let resultado = 0;
    for (let i = 1; i <= this.count; i++) {
      resultado += Math.pow(i, 2);
    }
    return resultado;
  }

  get squareOfSum(): number {
    let resultado = 0;
    for (let i = 1; i <= this.count; i++) {
      resultado += i;
    }
    return Math.pow(resultado, 2);
  }

  get difference(): number {
    return this.squareOfSum - this.sumOfSquares;
  }
}
