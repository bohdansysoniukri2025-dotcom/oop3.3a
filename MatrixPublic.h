#pragma once
#include "MatrixBase.h"

class MatrixPublic : public MatrixBase
{
public:
    MatrixPublic() : MatrixBase() {}
    MatrixPublic(int r, int c) : MatrixBase(r, c) {}
    MatrixPublic(const MatrixBase& other) : MatrixBase(other) {} 

    MatrixPublic& operator=(const MatrixPublic& other)
    {
        Assign(other); 
        return *this;
    }

    MatrixPublic operator+(const MatrixPublic& other) const
    {
        return MatrixPublic(Add(other));
    }

    MatrixPublic operator-(const MatrixPublic& other) const
    {
        return MatrixPublic(Subtract(other));
    }

    MatrixPublic operator*(const MatrixPublic& other) const
    {
        return MatrixPublic(Multiply(other));
    }

    MatrixPublic operator*(int num) const
    {
        return MatrixPublic(MultiplyByNumber(num));
    }
};