#pragma once
#include <iostream>

using namespace std;

class MatrixBase
{
private:
    int** m;
    int R;
    int C;

    void Free();
    void Alloc(int r, int c);

public:
    // Конструктори
    MatrixBase();
    MatrixBase(int r, int c);
    MatrixBase(const MatrixBase& other);
    ~MatrixBase();

    // Методи доступу
    int GetElement(int i, int j) const;
    int GetR() const { return R; }
    int GetC() const { return C; }

    // Метод присвоєння (замість operator=)
    MatrixBase& Assign(const MatrixBase& other);

    // Звичайні методи для арифметичних дій (як у Лаб 1.3)
    MatrixBase Add(const MatrixBase& other) const;
    MatrixBase Subtract(const MatrixBase& other) const;
    MatrixBase Multiply(const MatrixBase& other) const;
    MatrixBase MultiplyByNumber(int num) const;

    // Дружні функції вводу-виводу
    friend istream& operator>>(istream& in, MatrixBase& a);
    friend ostream& operator<<(ostream& out, const MatrixBase& a);
};