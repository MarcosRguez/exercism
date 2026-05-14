#include "grade_school.h"

void init_roster(roster_t* cosa) {
  cosa->count = 0;
  for (int i = 0; i < MAX_STUDENTS; i++) {
    cosa->students[i] = (student_t){0, ""};
  }
}

bool add_student(roster_t* cosa, const char nombre[], int grado) {
  roster_t nuevo;
  init_roster(&nuevo);
  bool added = false;
  for (int i = 0; i < MAX_STUDENTS; i++) {
    int eval = memcmp(nombre, cosa->students[i].name, strlen(nombre));
    /// Si el nombre es repetido abortamos
    if (eval == 0) return false;
    if (!added) {
      if (cosa->students[i].grade == 0 ||
          (grado == cosa->students[i].grade && eval < 0) ||
          (grado < cosa->students[i].grade)) {
        nuevo.students[i].grade = grado;
        strcpy(nuevo.students[i].name, nombre);
        added = true;
      } else {
        nuevo.students[i] = cosa->students[i];
      }
    } else {
      if (i == MAX_STUDENTS - 1) break;
      nuevo.students[i] = cosa->students[i - 1];
    }
  }
  /// Limpiamos
  for (int i = 0; i < MAX_STUDENTS; i++) {
    cosa->students[i] = nuevo.students[i];
  }
  cosa->count++;
  return true;
}

roster_t get_grade(roster_t* cosa, int grado) {
  roster_t encachipado;
  init_roster(&encachipado);
  for (int i = 0; i < (int)cosa->count; i++) {
    if (cosa->students[i].grade == grado) {
      add_student(&encachipado, cosa->students[i].name, grado);
    }
  }
  return encachipado;
}
/*
int main() {
  roster_t actual;
  init_roster(&actual);

  add_student(&actual, "Jim", 3);
  add_student(&actual, "Peter", 2);
  add_student(&actual, "Anna", 1);
}
*/