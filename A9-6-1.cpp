// Rule: A9-6-1
// Source line: 15038
// Original file: A9-6-1.cpp

// $Id: A9-6-1.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#include <cstdint>
enum class E1 : std::uint8_t
{
    E11,
    E12,
    E13





};
enum class E2 : std::int16_t
{
    E21,
    E22,
    E23
};
enum class E3
{
    E31,
    E32,
    E33
};
enum E4
{
    E41,
    E42,
    E43
};
class C
{
public:
    std::int32_t a : 2;
// Non-compliant - signed integral type
    std::uint8_t b : 2U; // Compliant
    bool c : 1; // Non-compliant - it is implementation-defined whether bool is
// signed or unsigned
    char d : 2; // Non-compliant
    wchar_t e : 2; // Non-compliant
    E1 f1 : 2;
// Compliant
    E2 f2 : 2;
// Non-compliant - E2 enum class underlying type is signed
// int
    E3 f3 : 2;
// Non-compliant - E3 enum class does not explicitly define
// underlying type
    E4 f4 : 2; // Non-compliant - E4 enum does not explicitly define underlying
// type
};
void Fn() noexcept
{
    C c;
    c.f1 = E1::E11;
}
