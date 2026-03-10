// MISRA C++ Rule 14–5–1 Example
// Extracted from misra_cpp_2008.txt

template <typename T>
class B
{
public:
B operator+ ( long & rhs );
void f ( )
{
*this + 10;
// calls NS::operator+ and not
// B<NS::A>::operator+ when B is
// instantiated with NS::A
}
};
namespace NS
{
class A {
public:
};
