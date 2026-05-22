#pragma once
#include "MatrixBase.h"

class MatrixPrivate : private MatrixBase
{
public:
    MatrixPrivate() : MatrixBase() {}
    MatrixPrivate(int r, int c) : MatrixBase(r, c) {}
    MatrixPrivate(const MatrixBase& other) : MatrixBase(other) {}

    int GetElement(int i, int j) const { return MatrixBase::GetElement(i, j); }

    MatrixPrivate& operator=(const MatrixPrivate& other)
    {
        Assign(other);
        return *this;
    }

    MatrixPrivate operator+(const MatrixPrivate& other) const
    {
        return MatrixPrivate(Add(other));
    }

    MatrixPrivate operator-(const MatrixPrivate& other) const
    {
        return MatrixPrivate(Subtract(other));
    }

    MatrixPrivate operator*(const MatrixPrivate& other) const
    {
        return MatrixPrivate(Multiply(other));
    }

    MatrixPrivate operator*(int num) const
    {
        return MatrixPrivate(MultiplyByNumber(num));
    }

    friend istream& operator>>(istream& in, MatrixPrivate& a)
    {
        in >> (MatrixBase&)a;
        return in;
    }

    friend ostream& operator<<(ostream& out, const MatrixPrivate& a)
    {
        out << (const MatrixBase&)a;
        return out;
    }
};