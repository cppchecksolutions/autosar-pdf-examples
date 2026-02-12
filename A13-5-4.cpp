// Rule: A13-5-4
// Source line: 20313
// Original file: A13-5-4.cpp

// $Id: A13-5-4.cpp 305629 2018-01-29 13:29:25Z piotr.serwa $
#include <cstdint>


//non-compliant
class A
{
public:
    explicit A(std::uint32_t d) : d(d) {}





    bool operator==(const A& rhs) const noexcept
    {
        return d == rhs.d;
    }
    bool operator!=(const A& rhs) const noexcept
    {
        return d != rhs.d;
    }


private:
    std::uint32_t d;
};


//compliant
class B
{
public:
    explicit B(std::uint32_t d) : d(d) {}
    bool operator==(const B& rhs) const noexcept
    {
        return d == rhs.d;
    }
    bool operator!=(const B& rhs) const noexcept
    {
        return !(*this==rhs);
    }
private:
    std::uint32_t d;
};
