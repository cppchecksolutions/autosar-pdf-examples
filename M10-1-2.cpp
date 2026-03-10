// MISRA C++ Rule 10–1–2 Example
// Extracted from misra_cpp_2008.txt

class A {};
class B1: public virtual A {};
// Compliant – A is a common base for C
class B2: public virtual A {};
// Compliant – A is a common base for C
class C:
public B1, B2 {};
class D: public virtual A {};
