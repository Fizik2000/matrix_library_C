#include "../../s21_matrix.h"

int s21_is_validate(matrix_t *A) {
  int return_value = 1;
  if (A == NULL)
    return_value = 0;
  else if (A->matrix == NULL)
    return_value = 0;
  else if (A->columns < 1 || A->rows < 1)
    return_value = 0;
  return return_value;
}