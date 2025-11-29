#include "../s21_matrix.h"

int s21_create_matrix(int rows, int columns, matrix_t* result) {
  int return_value = OK;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (rows <= 0 || columns <= 0) {
    result->columns = columns;
    result->rows = rows;
    return_value = INCORRECT_MATRIX;
    result->matrix = NULL;
  } else {
    result->columns = columns;
    result->rows = rows;
    result->matrix = (double**)malloc(columns * rows * sizeof(double) +
                                      rows * sizeof(double*));
    double* ptr = (double*)(result->matrix + rows);
    for (int i = 0; i < rows; i++) result->matrix[i] = ptr + i * columns;
  }
  return return_value;
}