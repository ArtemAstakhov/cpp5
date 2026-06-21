#include <iostream>

#include "BadRangeException.h"

BadRangeException::BadRangeException(const std::string& message, int index, int length) : Exception(message), _index(index), _length(length) {}

void BadRangeException::DisplayMessage() const {
    std::cout << "Bad range exception: " << _message << " - Index: " << _index << " - Length: " << _length << std::endl;
}