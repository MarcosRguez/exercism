/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Programación de Aplicaciones Interactivas
 *
 * @author Marcos Rodríguez González
 * @since 27/2/2024
 * @desc Este módulo implementa la clase Robot
 * @see {@link https://exercism.org/tracks/typescript/exercises/robot-name}
 *
 */

import {pseudoRandomBytes} from 'crypto';

export class Robot {
  constructor() {
    let nombre = '';
    const letras = 'ABCDEFGHIJKLMNOPQRSTUVWXYZ';
    // letra
    nombre = nombre.concat(letras.charAt(Math.random() * letras.length));
    nombre = nombre.concat(letras.charAt(Math.random() * letras.length));
    // número
    nombre = nombre.concat((Math.floor(Math.random() * 10)).toString());
    nombre = nombre.concat((Math.floor(Math.random() * 10)).toString());
    nombre = nombre.concat((Math.floor(Math.random() * 10)).toString());
    this.name_ = nombre;
  }

  private name_ = '';

  public get name(): string {
    return this.name_;
  }

  public set name(nombre: string) {
    this.name_ = nombre;
  }

  public resetName(): void {
    Math.random();
    this.name_ = new Robot().name;
  }

  public static releaseNames(): void {}
}
