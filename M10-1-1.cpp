// MISRA C++ Rule 10–1–1 Example
// Extracted from misra_cpp_2008.txt

class B {};
class D: public virtual B {}; // Non-compliant - B is a virtual base
