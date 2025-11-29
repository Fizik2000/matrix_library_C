#include "../s21_matrix.h"

int s21_calc_complements(matrix_t *A, matrix_t *result) {
  int return_value = OK;
  if (result == NULL)
    return_value = INCORRECT_MATRIX;
  else if (!s21_is_validate(A))
    return_value = INCORRECT_MATRIX;
  else if (A->columns != A->rows)
    return_value = CALCULATION_ERROR;
  else if (A->columns == 1)
    return_value = CALCULATION_ERROR;
  else {
    s21_create_matrix(A->rows, A->columns, result);
    for (int i = 0; i < result->rows; ++i) {
      for (int j = 0; j < result->columns; ++j) {
        matrix_t B;
        s21_get_minor_matrix(A, i, j, &B);
        int k = (i + j + 2) % 2 == 1 ? -1 : 1;
        double sum = 0;
        s21_determinant(&B, &sum);
        result->matrix[i][j] = sum * k;
        s21_remove_matrix(&B);
      }
    }
  }
  if (return_value != OK) result->matrix = NULL;
  return return_value;
}