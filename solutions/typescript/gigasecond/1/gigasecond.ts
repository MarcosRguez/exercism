export class Gigasecond {
  private fecha: Date;

  constructor(fecha: Date) {
    this.fecha = fecha;
  }
  public date(): Date {
    return new Date(this.fecha.getTime() + 1e10);
  }
}
