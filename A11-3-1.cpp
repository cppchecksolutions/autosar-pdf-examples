// Rule: A11-3-1
// Source line: 16361
// Original file: A11-3-1.cpp

// $Id: A11-3-1.cpp 271696 2017-03-23 09:23:09Z piotr.tanski $
class A
{
public:
    A& operator+=(A const& oth);
    friend A const operator+(A const& lhs, A const& rhs); // Non-compliant
};
class B
{
public:
    B& operator+=(B const& oth);
};
B const operator+(B const& lhs, B const& rhs) // Compliant
{
// Implementation
}
