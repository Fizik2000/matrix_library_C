#include "../../s21_matrix.h"

void s21_for_determinant(matrix_t *A, double *sum, double mult[100], int max) {
  for (int i = 0; i < A->rows; ++i) {
    if (A->rows == 2) {
      double rt = s21_get_determinant_two_dimensional(A);
      for (int i = 0; i < max; ++i) rt = rt * mult[i];
      *sum += rt;
      i = 2;
    } else {
      matrix_t B;
      for (int w = 0; w < A->rows - 2; ++w) {
        if (A->rows == w + 3) {
          mult[w] = A->matrix[0][i];
          if (i % 2 == 1) mult[w] = mult[w] * (-1);
        }
      }
      s21_get_minor_matrix(A, 0, i, &B);
      s21_for_determinant(&B, sum, mult, max);
      s21_remove_matrix(&B);
    }
  }
}