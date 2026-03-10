// MISRA C++ Rule 15–1–1 Example
// Extracted from misra_cpp_2008.txt

class E
{
public:
E ( ){ }
};
// Assume constructor cannot cause an exception
try
{
if ( ... )
{
throw E ( );
}
// Compliant – no exception thrown
//
when constructing the object
}
// construction of E2 causes an exception to be thrown
class E2
{
public:
E2 ( )
{
throw 10;
}
};
