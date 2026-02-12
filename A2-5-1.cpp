// Rule: A2-5-1
// Source line: 2750
// Original file: A2-5-1.cpp

//% $Id: A2-5-1.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#include <iostream>
void Fn1()
{





    std::cout << "Enter date ??/??/??"; // Non-compliant, ??/??/?? becomes \\??
// after trigraph translation



}
void Fn2()
{
    std::cout << "Enter date dd/mm/yy"; // Compliant
}


