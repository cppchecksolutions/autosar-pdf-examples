// Rule: A10-2-1
// Source line: 15383
// Original file: A10-2-1.cpp

// $Id: A10-2-1.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
class A
{
public:
    virtual ~A() = default;
    void F() noexcept {}
    virtual void G() noexcept {}
};


class B : public A
{
public:
    void
    F() noexcept // Non-compliant - f() function from A class hidden by B class
    {}
    void G() noexcept override // Compliant - g() function from A class
// overridden by B class
    {}
};
void Fn1(A& object) noexcept
{
    object.F(); // Calls f() function from A
    object.G(); // Calls g() function from B
}
void Fn2() noexcept





{
    B b;
    Fn1(b);


}
