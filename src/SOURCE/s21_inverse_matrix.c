#include "../s21_matrix.h"

int s21_inverse_matrix(matrix_t *A, matrix_t *result) {
  int return_value = OK;
  double det = 0;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (!s21_is_validate(A))
    return_value = INCORRECT_MATRIX;
  else if (A->columns != A->rows)
    return_value = CALCULATION_ERROR;
  else
    s21_determinant(A, &det);
  if (det == 0 && return_value == OK)
    return_value = CALCULATION_ERROR;
  else if (return_value == OK) {
    matrix_t B;
    s21_calc_complements(A, &B);
    matrix_t C;
    s21_transpose(&B, &C);
    double mult = (1 / det);
    s21_mult_number(&C, mult, result);
    s21_remove_matrix(&B);
    s21_remove_matrix(&C);
  }
  if (return_value != OK) result->matrix = NULL;
  return return_value;
}
