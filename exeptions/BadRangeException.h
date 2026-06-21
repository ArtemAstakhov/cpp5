#include "Exception.h"

class BadRangeException : public Exception
{
    private:
        int _index;
        int _length;

    public:
        BadRangeException(const std::string& message, int index, int length);

        void DisplayMessage() const override;
};