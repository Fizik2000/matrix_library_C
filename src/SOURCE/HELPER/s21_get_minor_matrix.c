#include "../../s21_matrix.h"

void s21_get_minor_matrix(matrix_t *A, int l, int k, matrix_t *result) {
  s21_create_matrix(A->rows - 1, A->columns - 1, result);
  for (int i = 0, i2 = 0; i < A->rows; ++i) {
    for (int j = 0, j2 = 0; j < A->columns; ++j) {
      if (j != k) {
        if (i != l) result->matrix[i2][j2] = A->matrix[i][j];
        ++j2;
      }
    }
    if (i != l) ++i2;
  }
}