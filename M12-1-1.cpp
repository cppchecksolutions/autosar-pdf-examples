// MISRA C++ Rule 12–1–1 Example
// Extracted from misra_cpp_2008.txt

class B1
{
public:
B1 ( )
{
typeid ( B1 );
}
};
// Compliant, B1 not polymorphic
class B2
{
public:
virtual ~B2 ( );
virtual void foo ( );
B2 ( )
{
typeid ( B2 );
B2::foo ( );
foo ( );
dynamic_cast< B2* > ( this );
}
};
