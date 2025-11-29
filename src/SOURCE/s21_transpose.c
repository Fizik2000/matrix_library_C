#include "../s21_matrix.h"

int s21_transpose(matrix_t *A, matrix_t *result) {
  int return_value = OK;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (!s21_is_validate(A))
    return_value = INCORRECT_MATRIX;
  else {
    s21_create_matrix(A->columns, A->rows, result);
    for (int i = 0; i < A->rows; ++i) {
      for (int j = 0; j < A->columns; ++j) {
        result->matrix[j][i] = A->matrix[i][j];
      }
    }
  }
  if (return_value != OK) result->matrix = NULL;
  return return_value;
}