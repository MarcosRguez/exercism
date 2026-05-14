/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 27/2/2024
 * @desc Este módulo implementa la clase Robot
 * @see {@link https://exercism.org/tracks/typescript/exercises/robot-simulator}
 *
 */

export class InvalidInputError extends Error {
  constructor(message: string) {
    super();
    this.message = message || 'Invalid Input'
  }
}

type Direction = 'north'|'east'|'south'|'west'
type Coordinates = [number, number]

type Posicion = {
  x: number; y: number; direction: string
}

export class Robot {
  private bearing_: Direction = 'north';
  private coordinates_: Coordinates = [0, 0];

  get bearing(): Direction {
    return this.bearing_;
  }

  get coordinates(): Coordinates {
    return this.coordinates_;
  }

  private isValidDirection(direction: string): boolean {
    // List of valid directions
    const validDirections = ['north', 'south', 'east', 'west'];

    // Check if the provided direction is in the list of valid directions
    return validDirections.includes(direction);
  }

  place(posicion: Posicion): void {
    if (!this.isValidDirection(posicion.direction)) {
      throw new InvalidInputError('');
    }
    this.bearing_ = posicion.direction as Direction;
    this.coordinates_ = [posicion.x, posicion.y];
  }

  private avanzar(): void {
    switch (this.bearing_) {
      case 'east':
        this.coordinates_[0]++;
        break;
      case 'north':
        this.coordinates_[1]++;
        break;
      case 'south':
        this.coordinates_[1]--;
        break;
      case 'west':
        this.coordinates_[0]--;
        break;
      default:
        throw new Error('Algo malo pasó');
    }
  }

  private girar_derecha(): void {
    switch (this.bearing_) {
      case 'east':
        this.bearing_ = 'south';
        break;
      case 'north':
        this.bearing_ = 'east';
        break;
      case 'south':
        this.bearing_ = 'west';
        break;
      case 'west':
        this.bearing_ = 'north';
        break;
      default:
        break;
    }
  }

  private girar_izquierda(): void {
    switch (this.bearing_) {
      case 'east':
        this.bearing_ = 'north';
        break;
      case 'north':
        this.bearing_ = 'west';
        break;
      case 'south':
        this.bearing_ = 'east';
        break;
      case 'west':
        this.bearing_ = 'south';
        break;
      default:
        break;
    }
  }

  evaluate(instructions: string): void {
    for (const instruction of instructions) {
      switch (instruction) {
        case 'A':
          this.avanzar();
          break;
        case 'R':
          this.girar_derecha();
          break;
        case 'L':
          this.girar_izquierda();
          break;
        default:
          break;
      }
    }
  }
}
