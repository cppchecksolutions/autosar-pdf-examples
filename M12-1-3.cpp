// MISRA C++ Rule 12–1–3 Example
// Extracted from misra_cpp_2008.txt

class C
{
public:
C ( int32_t a )
{
}
};
// Non-compliant
class D
{
public:
explicit D ( int32_t a )
{
}
};
// Compliant
6.12.8 Copying class objects
