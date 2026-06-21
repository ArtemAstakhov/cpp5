#include "Exception.h"

#include <string>
#include <iostream>

Exception::Exception(const std::string& message) : _message(message) {}

const char* Exception::what() const noexcept { return _message.c_str(); }

void Exception::DisplayMessage() const {
    std::cout << "Exception: " << _message << std::endl;
}