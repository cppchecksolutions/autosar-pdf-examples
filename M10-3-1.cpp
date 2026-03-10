// MISRA C++ Rule 10–3–1 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
virtual void f1 ( ) = 0;
virtual void f2 ( ) = 0;
virtual void f3 ( ) { }
virtual void f4 ( ) = 0;
virtual ~A();
// f1 is pure
// f2 is pure
// f3 is not pure
// f4 is pure
// destructor
};
// A::f1 is both pure and has a definition
void A::f1 ( )
{
}
// A::f4 is both pure and has a definition
void A::f4 ( )
{
}
class B : public A
{
public:
virtual void f2 ( ) { }
virtual void f3 ( ) { }
virtual void f4 ( ) = 0;
// Compliant: f2 pure in A and
//
defined in B
// Non-compliant: f3 defined in A and B
// Compliant: f4 is pure in A and in B
virtual ~B();
// Compliant: destructor
};
void B::f4 ( )
{
}
class C : public B
{
public:
virtual void f1 ( ) { } // Compliant: f1 defined in A and C
//
but was pure in A
virtual void f2 ( ) { } // Non-compliant f2: defined in B and C
// and not declared pure in B
virtual void f4 ( ) { } // Compliant by Exception: f4 defined in A
// and B but also declared pure in A and B
};
class D : public C
{
public:
virtual void f1 ( ) { } // Non-compliant f1: defined in C and D
// as well as A
virtual ~D();
// Compliant: destructor
};
