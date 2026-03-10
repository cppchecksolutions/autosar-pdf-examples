// MISRA C++ Rule 12–1–2 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
A ( )
{
}
};
class B : public A
{
public:
B ( )
// Non-compliant – benign, but should be B ( ) : A ( )
{
}
};
