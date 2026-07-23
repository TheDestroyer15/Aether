#pragma once
#include <cstddef>
#include <vector>
#include <stdexcept>
#include <initializer_list>

namespace Aether {
    namespace Math {
        template<typename T>
        class Matrix{
             
            public:

                Matrix();
                Matrix(size_t rows, size_t cols);
                Matrix(size_t rows, size_t cols, const T& value);

                Matrix(std::initializer_list<std::initializer_list<T>> values);

                size_t Rows() const;
                size_t Cols() const;

                T& operator()(size_t row, size_t col);
                const T& operator()(size_t row, size_t col) const;

                Matrix operator+(const Matrix& other) const;
                Matrix operator-(const Matrix& other) const;
                Matrix operator*(const Matrix& other) const;

                static Matrix Identity(size_t size);

            private:

                size_t m_rows = 0;
                size_t m_cols = 0;

                std::vector<T> m_data;
        };

    }
}
