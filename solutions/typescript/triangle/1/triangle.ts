export class Triangle {
  constructor(private a: number, private b: number, private c: number) {}

  get isEquilateral() {
    if (!this.desigualdad) return false;
    return this.a === this.b && this.b === this.c;
  }

  get isIsosceles() {
    if (!this.desigualdad) return false;
    return this.a === this.b || this.a === this.c || this.b === this.c;
  }

  get isScalene() {
    if (!this.desigualdad) return false;
    return this.a !== this.b && this.a !== this.c && this.b !== this.c;
  }

  private get desigualdad() {
    return this.a < this.b + this.c && this.b < this.a + this.c &&
        this.c < this.b + this.a;
  }
}
