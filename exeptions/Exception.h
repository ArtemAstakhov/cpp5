#pragma once

#include <string>

class Exception
{
protected:
    std::string _message;

public:
    Exception(const std::string& message);
    ~Exception() = default;
    const char* what() const noexcept;
    virtual void DisplayMessage() const;
};