#include "../s21_matrix.h"

int s21_sub_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int return_value = OK;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (!s21_is_validate(A) || !s21_is_validate(B))
    return_value = INCORRECT_MATRIX;
  else if (A->columns != B->columns || A->rows != B->rows)
    return_value = CALCULATION_ERROR;
  else {
    s21_create_matrix(A->rows, A->columns, result);
    for (int i = 0; i < result->rows; ++i) {
      for (int j = 0; j < result->columns; ++j)
        result->matrix[i][j] = A->matrix[i][j] - B->matrix[i][j];
    }
  }
  if (return_value != OK) result->matrix = NULL;
  return return_value;
}