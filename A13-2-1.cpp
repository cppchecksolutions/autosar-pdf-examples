// Rule: A13-2-1
// Source line: 19637
// Original file: A13-2-1.cpp

// $Id: A13-2-1.cpp 271687 2017-03-23 08:57:35Z piotr.tanski $
class A
{
public:
// ...
    A& operator=(const A&) & // Compliant
    {
// ...
        return *this;
    }
};


class B
{
public:
// ...
    const B& operator=(const B&) &


    {


// ...
        return *this;


    }


// Non-compliant - violating consistency
// with standard types

};


class C
{
public:
// ...
    C operator=(const C&) &


// Non-compliant


    {


// ...
        return *this;


    }


};


class D
{
public:
// ...
    D* operator=(const D&) &
    {
// ...
        return this;
    }
};

// Non-compliant
