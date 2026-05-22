#include "MatrixBase.h"

void MatrixBase::Alloc(int r, int c)
{
    R = r;
    C = c;
    if (R > 0 && C > 0)
    {
        m = new int*[R];
        for (int i = 0; i < R; i++)
        {
            m[i] = new int[C]{0};
        }
    }
    else
    {
        m = nullptr;
    }
}

void MatrixBase::Free()
{
    if (m != nullptr)
    {
        for (int i = 0; i < R; i++) delete[] m[i];
        delete[] m;
        m = nullptr;
    }
}

MatrixBase::MatrixBase() { Alloc(0, 0); }

MatrixBase::MatrixBase(int r, int c) { Alloc(r, c); }

MatrixBase::MatrixBase(const MatrixBase& other)
{
    Alloc(other.R, other.C);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            m[i][j] = other.m[i][j];
}

MatrixBase::~MatrixBase() { Free(); }

int MatrixBase::GetElement(int i, int j) const
{
    if (i >= 0 && i < R && j >= 0 && j < C)
        return m[i][j];
    cout << "Помилка: індекс за межами!" << endl;
    return 0;
}

MatrixBase& MatrixBase::Assign(const MatrixBase& other)
{
    if (this != &other)
    {
        Free();
        Alloc(other.R, other.C);
        for (int i = 0; i < R; i++)
            for (int j = 0; j < C; j++)
                m[i][j] = other.m[i][j];
    }
    return *this;
}

MatrixBase MatrixBase::Add(const MatrixBase& other) const
{
    if (R != other.R || C != other.C) return *this;
    MatrixBase res(R, C);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            res.m[i][j] = m[i][j] + other.m[i][j];
    return res;
}

MatrixBase MatrixBase::Subtract(const MatrixBase& other) const
{
    if (R != other.R || C != other.C) return *this;
    MatrixBase res(R, C);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            res.m[i][j] = m[i][j] - other.m[i][j];
    return res;
}

MatrixBase MatrixBase::Multiply(const MatrixBase& other) const
{
    if (C != other.R) return MatrixBase();
    MatrixBase res(R, other.C);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < other.C; j++)
            for (int k = 0; k < C; k++)
                res.m[i][j] += m[i][k] * other.m[k][j];
    return res;
}

MatrixBase MatrixBase::MultiplyByNumber(int num) const
{
    MatrixBase res(R, C);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++)
            res.m[i][j] = m[i][j] * num;
    return res;
}

istream& operator>>(istream& in, MatrixBase& a)
{
    int r, c;
    cout << "Рядки: "; in >> r;
    cout << "Стовпці: "; in >> c;
    a.Free();
    a.Alloc(r, c);
    cout << "Елементи (" << r * c << " шт.):\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            in >> a.m[i][j];
    return in;
}

ostream& operator<<(ostream& out, const MatrixBase& a)
{
    for (int i = 0; i < a.R; i++)
    {
        for (int j = 0; j < a.C; j++)
            out << a.m[i][j] << "\t";
        out << "\n";
    }
    return out;
}