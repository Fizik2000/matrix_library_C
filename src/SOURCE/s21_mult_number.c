#include "../s21_matrix.h"

int s21_mult_number(matrix_t *A, double number, matrix_t *result) {
  int return_value = OK;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (!s21_is_validate(A))
    return_value = INCORRECT_MATRIX;
  else {
    s21_create_matrix(A->rows, A->columns, result);
    for (int i = 0; i < result->rows; ++i) {
      for (int j = 0; j < result->columns; ++j)
        result->matrix[i][j] = A->matrix[i][j] * number;
    }
  }
  if (return_value != OK) result->matrix = NULL;
  return return_value;
}