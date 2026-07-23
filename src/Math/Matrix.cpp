#include "Matrix.h"

#include <algorithm>
#include <cstddef>
#include <initializer_list>
#include <stdexcept>
#include <utility>

namespace Aether {
    namespace Math {
        template<typename T>
        Matrix<T>::Matrix(size_t rows, size_t cols)
            : m_rows(rows),
              m_cols(cols),
              m_data(rows * cols)
        {
        }

        template<typename T>
        Matrix<T>::Matrix(size_t rows, size_t cols, const T &value)
            : m_rows(rows),
              m_cols(cols),
              m_data(rows * cols, value)
        {
        }

        template<typename T>
        Matrix<T>::Matrix(std::initializer_list<std::initializer_list<T>> values)
            : m_rows(values.size()),
              m_cols(values.size() ? values.begin()->size() : 0),
              m_data()
        {
            m_data.reserve(m_rows * m_cols);

            for (auto const &row : values) {
                if (row.size() != m_cols) {
                    throw std::invalid_argument("Matrix initializer rows must have the same number of columns");
                }

                m_data.insert(m_data.end(), row.begin(), row.end());
            }
        }
        template<typename T>
        Matrix<T> Matrix<T>::operator+(const Matrix& other) const {
            if (m_rows != other.m_rows || m_cols != other.m_cols) {
                throw std::invalid_argument("Matrix dimensions must match for addition");
            }

            Matrix<T> result(m_rows, m_cols);
            for (size_t i = 0; i < m_data.size(); ++i) {
                result.m_data[i] = m_data[i] + other.m_data[i];
            }

            return result;
        }
        template<typename T>
        Matrix<T> Matrix<T>::operator-(const Matrix& other) const {
            if (m_rows != other.m_rows || m_cols != other.m_cols) {
                throw std::invalid_argument("Matrix dimensions must match for addition");
            }

            Matrix<T> result(m_rows, m_cols);
            for (size_t i = 0; i < m_data.size(); ++i) {
                result.m_data[i] = m_data[i] - other.m_data[i];
            }

            return result;
        }

        template<typename T>
        Matrix<T> Matrix<T>::operator*(const Matrix& other) const{
            if (m_cols != other.m_rows) {
                throw std::invalid_argument("Matrix dimensions must match for multiplication");
            }

            Matrix<T> result(m_rows, other.m_cols, T{});
            for (size_t i = 0; i < m_rows; ++i) {
                for (size_t j = 0; j < other.m_cols; ++j) {
                    T sum = T{};
                    for (size_t k = 0; k < m_cols; ++k) {
                        sum += m_data[i * m_cols + k] * other.m_data[k * other.m_cols + j];
                    }
                    result.m_data[i * other.m_cols + j] = sum;
                }
            }

            return result;
        }
        
        template<typename T>
        Matrix<T> Matrix<T>::Identity(size_t size){
            Matrix<T> I(size, size, T{});
            for (size_t i = 0; i < size; ++i) {
                I.m_data[i * size + i] = static_cast<T>(1);
            }
            return I;
        }


    }
}
