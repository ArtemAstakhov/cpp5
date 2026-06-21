#include "Exception.h"

class BadLengthException : public Exception
{
    private:
        int _length;

    public:
        BadLengthException(const std::string& message, int length);

        void DisplayMessage() const override;
};