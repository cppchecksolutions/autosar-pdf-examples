// Rule: A18-1-2
// Source line: 28666
// Original file: A18-1-2.cpp

// $Id: A18-1-2.cpp 312108 2018-03-16 17:56:49Z jan.babst $
#include <cstdint>
#include <vector>


class BoolWrapper
{
public:
    BoolWrapper() = default;
    constexpr BoolWrapper(bool b) : b_(b) {}
    constexpr operator bool() const {
        return b_;
    }
private:
    bool b_{};
};

// implicit by design
// implicit by design


void Fn() noexcept
{
    std::vector<std::uint8_t> v1;  // Compliant
    std::vector<bool> v2;          // Non-compliant
    std::vector<BoolWrapper> v3{true, false, true, false};  // Compliant
}



