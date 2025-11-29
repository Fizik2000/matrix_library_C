#include "../../s21_matrix.h"

double s21_get_determinant_two_dimensional(matrix_t *A) {
  return (A->matrix[0][0]) * (A->matrix[1][1]) -
         (A->matrix[0][1] * A->matrix[1][0]);
}