#include "../s21_matrix.h"

int s21_determinant(matrix_t *A, double *result) {
  int return_value = OK;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (!s21_is_validate(A))
    return_value = INCORRECT_MATRIX;
  else if (A->columns != A->rows)
    return_value = CALCULATION_ERROR;
  else if (A->columns == 1)
    *result = A->matrix[0][0];
  else {
    double mult[100];
    *result = 0;
    s21_for_determinant(A, result, mult, A->rows - 2);
  }
  return return_value;
}