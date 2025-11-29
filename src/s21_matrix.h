#ifndef S21_DECIMAL_H
#define S21_DECIMAL_H

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

#define SUCCESS 1
#define FAILURE 0
#define OK 0
#define INCORRECT_MATRIX 1
#define CALCULATION_ERROR 2

typedef struct matrix_struct {
  double **matrix;
  int rows;
  int columns;
} matrix_t;

int s21_calc_complements(matrix_t *A, matrix_t *result);
int s21_create_matrix(int rows, int columns, matrix_t *result);
int s21_determinant(matrix_t *A, double *result);
int s21_eq_matrix(matrix_t *A, matrix_t *B);
int s21_inverse_matrix(matrix_t *A, matrix_t *result);
int s21_mult_matrix(matrix_t *A, matrix_t *B, matrix_t *result);
int s21_mult_number(matrix_t *A, double number, matrix_t *result);
void s21_remove_matrix(matrix_t *A);
int s21_sub_matrix(matrix_t *A, matrix_t *B, matrix_t *result);
int s21_sum_matrix(matrix_t *A, matrix_t *B, matrix_t *result);
int s21_transpose(matrix_t *A, matrix_t *result);

// HELPER
void s21_for_determinant(matrix_t *A, double *sum, double mult[100], int max);
double s21_get_determinant_two_dimensional(matrix_t *A);
void s21_get_minor_matrix(matrix_t *A, int l, int k, matrix_t *result);
void s21_initialize_matrix(matrix_t *A);
int s21_is_validate(matrix_t *A);
void s21_show_matrix(matrix_t *A);

#endif