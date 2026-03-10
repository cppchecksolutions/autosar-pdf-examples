// MISRA C++ Rule 11–0–1 Example
// Extracted from misra_cpp_2008.txt

class C
{
public:
  int32_t b; // Non-compliant
protected:
  int32_t c; // Non-compliant
private:
  int32_t d; // Compliant
};

