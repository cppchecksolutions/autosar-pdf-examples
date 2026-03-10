// MISRA C++ Rule 5–2–11 Example
// Extracted from misra_cpp_2008.txt

#include "util.h"
class A
{
public:
UtilType getValue ( );
UtilType setValue ( UtilType const & );
};
void f1 ( A & a1, A & a2 )
{
a1.getValue ( ) && a2.setValue ( 0 );
}
