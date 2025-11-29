#include "../s21_matrix.h"

int s21_eq_matrix(matrix_t *A, matrix_t *B) {
  int return_value = SUCCESS;
  if (!s21_is_validate(A) || !s21_is_validate(B))
    return_value = FAILURE;
  else if (A->columns != B->columns || A->rows != B->rows)
    return_value = FAILURE;
  else {
    for (int i = 0; i < A->rows; ++i) {
      for (int j = 0; j < A->columns; ++j) {
        if (fabs(A->matrix[i][j] - B->matrix[i][j]) > 1e-07) {
          return_value = FAILURE;
          i = A->rows;
          j = A->columns;
        }
      }
    }
  }
  return return_value;
}