export class Gigasecond {
  constructor(private readonly fecha: Date) {
    this.fecha = fecha;
  }
  public date(): Date {
    return new Date(this.fecha.getTime() + 1e12);
  }
}
