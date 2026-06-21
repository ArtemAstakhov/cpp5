#pragma once

#include <algorithm> // for std::copy_n
#include <cassert> // for assert()
#include <cstddef> // for std::size_t

class IntArray
{
private:
    int m_length{};
    int* m_data{};

public:
    IntArray() = default;
    IntArray(int length);

    ~IntArray();

    IntArray(const IntArray& a);

    IntArray& operator=(const IntArray& a);

    void erase();

    int& operator[](int index);

    // reallocate resizes the array.  Any existing elements will be destroyed.  This function operates quickly.
    void reallocate(int newLength);
    // resize resizes the array.  Any existing elements will be kept.  This function operates slowly.
    void resize(int newLength);
    void insertBefore(int value, int index);
    void remove(int index);
    // A couple of additional functions just for convenience
    void insertAtBeginning(int value);
    void insertAtEnd(int value);
    int getLength() const;
};
