#include <gtest/gtest.h>

#include <s21_matrix_oop.hpp>

TEST(S21MatrixTest, EqMatrixTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 1.0);
  mat1.SetElement(0, 1, 2.0);
  mat1.SetElement(1, 0, 3.0);
  mat1.SetElement(1, 1, 4.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 1.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 4.0);

  EXPECT_EQ(mat1.EqMatrix(mat2), 1);

  mat2.SetElement(1, 1, 5.0);

  EXPECT_EQ(mat1.EqMatrix(mat2), 0);

  S21Matrix mat3(3, 3);
  EXPECT_EQ(mat3.EqMatrix(mat2), 0);
}

TEST(S21MatrixTest, SumMatrixTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 1.0);
  mat1.SetElement(0, 1, 2.0);
  mat1.SetElement(1, 0, 3.0);
  mat1.SetElement(1, 1, 4.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 2.0);

  mat1.SumMatrix(mat2);

  S21Matrix mat3(2, 2);
  mat3.SetElement(0, 0, 3.0);
  mat3.SetElement(0, 1, 4.0);
  mat3.SetElement(1, 0, 6.0);
  mat3.SetElement(1, 1, 6.0);

  EXPECT_EQ(mat3.EqMatrix(mat1), 1);

  S21Matrix mat4(3, 2);

  EXPECT_THROW(mat2.SumMatrix(mat4), std::invalid_argument);
}

TEST(S21MatrixTest, SubMatrixTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(1, 0, 5.0);
  mat1.SetElement(1, 1, 6.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 2.0);

  S21Matrix mat3(2, 2);
  mat3.SetElement(0, 0, 1.0);
  mat3.SetElement(0, 1, 2.0);
  mat3.SetElement(1, 0, 2.0);
  mat3.SetElement(1, 1, 4.0);

  mat1.SubMatrix(mat2);

  EXPECT_EQ(mat3.EqMatrix(mat1), 1);

  S21Matrix mat4(3, 2);

  EXPECT_THROW(mat2.SubMatrix(mat4), std::invalid_argument);
}

TEST(S21MatrixTest, MulNumberTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(1, 0, 5.0);
  mat1.SetElement(1, 1, 6.0);

  mat1.MulNumber(2.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 6.0);
  mat2.SetElement(0, 1, 8.0);
  mat2.SetElement(1, 0, 10.0);
  mat2.SetElement(1, 1, 12.0);

  EXPECT_EQ(mat1.EqMatrix(mat2), 1);
}

TEST(S21MatrixTest, MulMatrixTest) {
  S21Matrix mat1(3, 3);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(0, 2, 5.0);
  mat1.SetElement(1, 0, 6.0);
  mat1.SetElement(1, 1, 3.0);
  mat1.SetElement(1, 2, 4.0);
  mat1.SetElement(2, 0, 5.0);
  mat1.SetElement(2, 1, 6.0);
  mat1.SetElement(2, 2, 6.0);

  S21Matrix mat2(3, 2);
  mat2.SetElement(0, 0, 6.0);
  mat2.SetElement(0, 1, 8.0);
  mat2.SetElement(1, 0, 1.0);
  mat2.SetElement(1, 1, 1.0);
  mat2.SetElement(2, 0, 2.0);
  mat2.SetElement(2, 1, 3.0);

  S21Matrix result(3, 2);
  result.SetElement(0, 0, 32.0);
  result.SetElement(0, 1, 43.0);
  result.SetElement(1, 0, 47.0);
  result.SetElement(1, 1, 63.0);
  result.SetElement(2, 0, 48.0);
  result.SetElement(2, 1, 64.0);

  S21Matrix mat4(4, 4);

  mat1.MulMatrix(mat2);

  EXPECT_THROW(mat4.MulMatrix(mat2), std::invalid_argument);
  EXPECT_EQ(mat1.EqMatrix(result), 1);
}

TEST(S21matrixTest, TransposeTest1) {
  S21Matrix mat1(3, 3);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(0, 2, 5.0);
  mat1.SetElement(1, 0, 6.0);
  mat1.SetElement(1, 1, 3.0);
  mat1.SetElement(1, 2, 4.0);
  mat1.SetElement(2, 0, 5.0);
  mat1.SetElement(2, 1, 6.0);
  mat1.SetElement(2, 2, 6.0);

  S21Matrix mat2(3, 3);
  mat2.SetElement(0, 0, 3.0);
  mat2.SetElement(0, 1, 6.0);
  mat2.SetElement(0, 2, 5.0);
  mat2.SetElement(1, 0, 4.0);
  mat2.SetElement(1, 1, 3.0);
  mat2.SetElement(1, 2, 6.0);
  mat2.SetElement(2, 0, 5.0);
  mat2.SetElement(2, 1, 4.0);
  mat2.SetElement(2, 2, 6.0);

  S21Matrix result = mat1.Transpose();

  EXPECT_EQ(result.EqMatrix(mat2), 1);
}
TEST(S21matrixTest, TransposeTest) {
  S21Matrix mat1(3, 3);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(0, 2, 5.0);
  mat1.SetElement(1, 0, 6.0);
  mat1.SetElement(1, 1, 3.0);
  mat1.SetElement(1, 2, 4.0);
  mat1.SetElement(2, 0, 5.0);
  mat1.SetElement(2, 1, 6.0);
  mat1.SetElement(2, 2, 6.0);

  S21Matrix mat2(3, 3);
  mat2.SetElement(0, 0, 3.0);
  mat2.SetElement(0, 1, 6.0);
  mat2.SetElement(0, 2, 5.0);
  mat2.SetElement(1, 0, 4.0);
  mat2.SetElement(1, 1, 3.0);
  mat2.SetElement(1, 2, 6.0);
  mat2.SetElement(2, 0, 5.0);
  mat2.SetElement(2, 1, 4.0);
  mat2.SetElement(2, 2, 6.0);

  S21Matrix result = mat1.Transpose();
  EXPECT_TRUE(result.EqMatrix(mat2));
  S21Matrix mat(2, 3);
  mat.SetElement(0, 0, 1);
  mat.SetElement(0, 1, 2);
  mat.SetElement(0, 2, 3);
  mat.SetElement(1, 0, 4);
  mat.SetElement(1, 1, 5);
  mat.SetElement(1, 2, 6);
}

TEST(S21matrixTest, CalcComplementsTest) {
  S21Matrix mat1(3, 3);
  mat1.SetElement(0, 0, 1.0);
  mat1.SetElement(0, 1, 2.0);
  mat1.SetElement(0, 2, 3.0);
  mat1.SetElement(1, 0, 0.0);
  mat1.SetElement(1, 1, 4.0);
  mat1.SetElement(1, 2, 2.0);
  mat1.SetElement(2, 0, 5.0);
  mat1.SetElement(2, 1, 2.0);
  mat1.SetElement(2, 2, 1.0);

  S21Matrix mat2(3, 3);
  mat2.SetElement(0, 0, 0.0);
  mat2.SetElement(0, 1, 10.0);
  mat2.SetElement(0, 2, -20.0);
  mat2.SetElement(1, 0, 4.0);
  mat2.SetElement(1, 1, -14.0);
  mat2.SetElement(1, 2, 8.0);
  mat2.SetElement(2, 0, -8.0);
  mat2.SetElement(2, 1, -2.0);
  mat2.SetElement(2, 2, 4.0);

  S21Matrix mat3 = mat1.CalcComplements();
  EXPECT_EQ(mat2.EqMatrix(mat3), 1);

  S21Matrix mat4(3, 4);
  EXPECT_THROW(mat4.CalcComplements(), std::invalid_argument);
}

TEST(S21matrixTest, DeterminantTest) {
  S21Matrix mat1(2, 3);
  EXPECT_THROW(mat1.Determinant(), std::invalid_argument);

  S21Matrix mat2(3, 3);
  mat2.SetElement(0, 0, 1.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(0, 2, 3.0);
  mat2.SetElement(1, 0, 4.0);
  mat2.SetElement(1, 1, 5.0);
  mat2.SetElement(1, 2, 6.0);
  mat2.SetElement(2, 0, 7.0);
  mat2.SetElement(2, 1, 8.0);
  mat2.SetElement(2, 2, 9.0);

  EXPECT_DOUBLE_EQ(mat2.Determinant(), 0.0);
}

TEST(S21MatrixTest, InverseMatrix) {
  S21Matrix mat2(3, 3);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 5.0);
  mat2.SetElement(0, 2, 7.0);
  mat2.SetElement(1, 0, 6.0);
  mat2.SetElement(1, 1, 3.0);
  mat2.SetElement(1, 2, 4.0);
  mat2.SetElement(2, 0, 5.0);
  mat2.SetElement(2, 1, -2.0);
  mat2.SetElement(2, 2, -3.0);

  S21Matrix mat3(3, 3);
  mat3.SetElement(0, 0, 1.0);
  mat3.SetElement(0, 1, -1.0);
  mat3.SetElement(0, 2, 1.0);
  mat3.SetElement(1, 0, -38.0);
  mat3.SetElement(1, 1, 41.0);
  mat3.SetElement(1, 2, -34.0);
  mat3.SetElement(2, 0, 27.0);
  mat3.SetElement(2, 1, -29.0);
  mat3.SetElement(2, 2, 24.0);

  S21Matrix inv = mat2.InverseMatrix();
  EXPECT_EQ(inv.EqMatrix(mat3), 1);
}

TEST(S21MatrixTest, OperatorEqMatrixTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 1.0);
  mat1.SetElement(0, 1, 2.0);
  mat1.SetElement(1, 0, 3.0);
  mat1.SetElement(1, 1, 4.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 1.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 4.0);

  EXPECT_EQ(mat1 == mat2, 1);
}

TEST(S21MatrixTest, OperatorSubMatrixTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(1, 0, 5.0);
  mat1.SetElement(1, 1, 6.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 2.0);

  S21Matrix mat3(2, 2);
  mat3.SetElement(0, 0, 1.0);
  mat3.SetElement(0, 1, 2.0);
  mat3.SetElement(1, 0, 2.0);
  mat3.SetElement(1, 1, 4.0);
  mat1 -= mat2;
  EXPECT_EQ(mat1 == mat3, 1);
}

TEST(S21MatrixTest, OperatorSumMatirxTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 1.0);
  mat1.SetElement(0, 1, 2.0);
  mat1.SetElement(1, 0, 3.0);
  mat1.SetElement(1, 1, 4.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 2.0);

  S21Matrix mat3(2, 2);
  mat3.SetElement(0, 0, 3.0);
  mat3.SetElement(0, 1, 4.0);
  mat3.SetElement(1, 0, 6.0);
  mat3.SetElement(1, 1, 6.0);

  mat1 += mat2;
  EXPECT_EQ(mat1 == mat3, 1);
}

TEST(S21MatrixTest, OperatorMulMatrixTest) {
  S21Matrix mat1(3, 3);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(0, 2, 5.0);
  mat1.SetElement(1, 0, 6.0);
  mat1.SetElement(1, 1, 3.0);
  mat1.SetElement(1, 2, 4.0);
  mat1.SetElement(2, 0, 5.0);
  mat1.SetElement(2, 1, 6.0);
  mat1.SetElement(2, 2, 6.0);

  S21Matrix mat2(3, 2);
  mat2.SetElement(0, 0, 6.0);
  mat2.SetElement(0, 1, 8.0);
  mat2.SetElement(1, 0, 1.0);
  mat2.SetElement(1, 1, 1.0);
  mat2.SetElement(2, 0, 2.0);
  mat2.SetElement(2, 1, 3.0);

  S21Matrix result(3, 2);
  result.SetElement(0, 0, 32.0);
  result.SetElement(0, 1, 43.0);
  result.SetElement(1, 0, 47.0);
  result.SetElement(1, 1, 63.0);
  result.SetElement(2, 0, 48.0);
  result.SetElement(2, 1, 64.0);

  mat1 *= mat2;
  EXPECT_EQ(mat1 == result, 1);
}

TEST(S21MatrixTest, OperatorMulNumberTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(1, 0, 5.0);
  mat1.SetElement(1, 1, 6.0);

  mat1 *= (2.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 6.0);
  mat2.SetElement(0, 1, 8.0);
  mat2.SetElement(1, 0, 10.0);
  mat2.SetElement(1, 1, 12.0);

  EXPECT_EQ(mat1 == mat2, 1);
}

TEST(S21MatrixTest, OpetatorSumMatrixPlusTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 1.0);
  mat1.SetElement(0, 1, 2.0);
  mat1.SetElement(1, 0, 3.0);
  mat1.SetElement(1, 1, 4.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 2.0);

  S21Matrix mat3(2, 2);
  mat3.SetElement(0, 0, 3.0);
  mat3.SetElement(0, 1, 4.0);
  mat3.SetElement(1, 0, 6.0);
  mat3.SetElement(1, 1, 6.0);

  S21Matrix result = mat1 + mat2;
  EXPECT_EQ(result == mat3, 1);
}

TEST(S21MatrixTest, OperatorSubMatrixMinusTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(1, 0, 5.0);
  mat1.SetElement(1, 1, 6.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 2.0);
  mat2.SetElement(0, 1, 2.0);
  mat2.SetElement(1, 0, 3.0);
  mat2.SetElement(1, 1, 2.0);

  S21Matrix mat3(2, 2);
  mat3.SetElement(0, 0, 1.0);
  mat3.SetElement(0, 1, 2.0);
  mat3.SetElement(1, 0, 2.0);
  mat3.SetElement(1, 1, 4.0);

  S21Matrix result = mat1 - mat2;
  EXPECT_EQ(result == mat3, 1);
}

TEST(S21MatrixTest, OpertaorMulMatrixIncreaseTest) {
  S21Matrix mat1(3, 3);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(0, 2, 5.0);
  mat1.SetElement(1, 0, 6.0);
  mat1.SetElement(1, 1, 3.0);
  mat1.SetElement(1, 2, 4.0);
  mat1.SetElement(2, 0, 5.0);
  mat1.SetElement(2, 1, 6.0);
  mat1.SetElement(2, 2, 6.0);

  S21Matrix mat2(3, 2);
  mat2.SetElement(0, 0, 6.0);
  mat2.SetElement(0, 1, 8.0);
  mat2.SetElement(1, 0, 1.0);
  mat2.SetElement(1, 1, 1.0);
  mat2.SetElement(2, 0, 2.0);
  mat2.SetElement(2, 1, 3.0);

  S21Matrix result(3, 2);
  result.SetElement(0, 0, 32.0);
  result.SetElement(0, 1, 43.0);
  result.SetElement(1, 0, 47.0);
  result.SetElement(1, 1, 63.0);
  result.SetElement(2, 0, 48.0);
  result.SetElement(2, 1, 64.0);

  S21Matrix result1 = mat1 * mat2;
  EXPECT_EQ(result1 == result, 1);
}

TEST(S21MatrixTest, OperatorMulNumberIncreaseTest) {
  S21Matrix mat1(2, 2);
  mat1.SetElement(0, 0, 3.0);
  mat1.SetElement(0, 1, 4.0);
  mat1.SetElement(1, 0, 5.0);
  mat1.SetElement(1, 1, 6.0);

  S21Matrix mat2(2, 2);
  mat2.SetElement(0, 0, 6.0);
  mat2.SetElement(0, 1, 8.0);
  mat2.SetElement(1, 0, 10.0);
  mat2.SetElement(1, 1, 12.0);

  S21Matrix result = mat1 * 2.0;

  EXPECT_EQ(result == mat2, 1);
  EXPECT_DOUBLE_EQ(mat2(0, 0), 6.0);
}
int main(int argc, char **argv) {
  testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}
