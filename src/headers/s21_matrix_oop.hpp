#ifndef S21_MATRIX_OOP_H
#define S21_MATRIX_OOP_H

#include <iostream>

class S21Matrix {
 private:
  int rows_, cols_;
  double **matrix_;

 public:
  S21Matrix(int r, int c);
  ~S21Matrix();
  S21Matrix(const S21Matrix &other);
  bool EqMatrix(const S21Matrix &other) const;
  void SetElement(int r, int c, float value);
  void SumMatrix(const S21Matrix &other);
  void SubMatrix(const S21Matrix &other);
  void MulNumber(const double num);
  void MulMatrix(const S21Matrix &other);
  S21Matrix &operator=(S21Matrix &&other) noexcept;
  S21Matrix Transpose() const;
  S21Matrix CalcComplements();
  S21Matrix Minor(int r, int c);
  double Determinant();
  S21Matrix InverseMatrix();
  bool operator==(const S21Matrix &other) const;
  void operator-=(const S21Matrix &other);
  void operator+=(const S21Matrix &other);
  void operator*=(const S21Matrix &other);
  void operator*=(const double num);
  double operator()(int r, int c);
  S21Matrix &operator+(const S21Matrix &other);
  S21Matrix &operator-(const S21Matrix &other);
  S21Matrix &operator*(const S21Matrix &other);
  S21Matrix &operator*(const double num);
};

#endif
