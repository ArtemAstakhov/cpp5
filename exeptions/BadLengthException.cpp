#include <iostream>
#include <string>

#include "BadLengthException.h"


BadLengthException::BadLengthException(const std::string& message, int length) : Exception(message), _length(length) {}

void BadLengthException::DisplayMessage() const {
    std::cout << "Bad length exception: " << _message << " - Length: " << _length << std::endl;
}