// Rule: A8-5-4
// Source line: 14426
// Original file: A8-5-4.cpp

// $Id: A8-5-4.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#include <algorithm>
#include <cstdint>
#include <initializer_list>
#include <vector>
class A
{
public:
    A() : x(0), y(0) {}
    A(std::int32_t first, std::int32_t second) : x(first), y(second) {}
    A(std::initializer_list<std::int32_t> list)
        : x(0), y(0) // Non-compliant - class A does not store a collection
// of objects
    {
// ...
    }


private:
    std::int32_t x;
    std::int32_t y;
};
class B
{
public:
    B() : collection() {}
    B(std::int32_t size, std::int32_t value) : collection(size, value) {}
    B(std::initializer_list<std::int32_t> list)
        : collection(
            list) // Compliant - class B stores a collection of objects
    {}


private:
    std::vector<std::int32_t> collection;
};
class C
{
public:
    C() : array{0} {}
    C(std::initializer_list<std::int32_t> list)
        : array{0} // Compliant - class C stores a collection of objects
    {
        std::copy(list.begin(), list.end(), array);





    }


private:
    static constexpr std::int32_t size = 100;
    std::int32_t array[size];
};
class D : public C
{
public:
    D() : C() {}
    D(std::initializer_list<std::int32_t> list)
        : C{list} // Compliant - class D inherits a collection of objects
// from class C
    {}
};
class E
{
public:
    E() : container() {}
    E(std::initializer_list<std::int32_t> list)
        : container{list} // Compliant - class E stores class C which
// stores a collection of objects
    {}


private:
    C container;
};
void F1() noexcept
{
    A a1{};
// Calls A::A()
    A a2{{}};
// Calls A::A(std::initializer_list<std::int32_t>)
    A a3{0, 1}; // Calls A::A(std::initializer_list<std::int32_t>)
    A a4(0, 1); // Calls A::A(std::int32_t, std::int32_t)
}
void F2() noexcept
{
    B b1{};
// Calls B::B()
    B b2{{}};
// Calls B::B(std::initializer_list<std::int32_t>)
    B b3{1, 2};
// Calls B::B(std::initializer_list<std::int32_t>)
    B b4(10, 0); // Calls B::B(std::int32_t, std::int32_t)
}
void F3() noexcept
{
    C c1{};
// Calls C::C()
    C c2{{}};
// Calls C::C(std::initializer_list<std::int32_t>)
    C c3{1, 2, 3}; // Calls C::C(std::initializer_list<std::int32_t>)
}
void F4() noexcept
{



    D d1{};
    D d2{{}};
    D d3{1, 2, 3};


}
void F5() noexcept
{
    E e1{};
    E e2{{}};
    E e3{1, 2, 3};
}

// Calls D::D()
// Calls D::D(std::initializer_list<std::int32_t>)
// Calls D::D(std::initializer_list<std::int32_t>)

// Calls E::E()
// Calls E::E(std::initializer_list<std::int32_t>)
// Calls E::E(std::initializer_list<std::int32_t>)
