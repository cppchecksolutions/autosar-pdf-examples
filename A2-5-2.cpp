// Rule: A2-5-2
// Source line: 2801
// Original file: A2-5-2.cpp

//% $Id: A2-5-2.cpp 305382 2018-01-26 06:32:15Z michal.szczepankiewicz $
class A
{
public:
    void F2() {}
};
// void fn1(A* a<:10:>) // Non-compliant
// <%
// a<:0:>->f2();
// %>
void Fn2(A* a[10]) // Compliant, equivalent to the above
{
    a[0]->F2();
}
