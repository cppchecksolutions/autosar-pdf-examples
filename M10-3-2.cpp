// MISRA C++ Rule 10–3–2 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
virtual void g();
virtual void b();
};
class B1 : public A
{
public:
virtual void g();
void b();
};
