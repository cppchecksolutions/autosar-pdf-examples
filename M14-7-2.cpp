// MISRA C++ Rule 14–7–2 Example
// Extracted from misra_cpp_2008.txt

template <typename T>
class A
{
public:
void f1 ()
{
// ...
}
void f2 ()
{
T t;
t.x = 0;
// Will only work for types that have a .x member
}
};
void b ()
{
A<int32_t> a;
// A<int32_t>::f2 is not instantiated.
a.f1 ();
}
template class A<int32_t>; // Non-compliant - instantiation of f2
// results in "ill-formed" program.
