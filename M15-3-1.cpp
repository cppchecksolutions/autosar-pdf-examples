// MISRA C++ Rule 15–3–1 Example
// Extracted from misra_cpp_2008.txt

class C
{
public:
  C ( )
  {
    throw ( 0 );  // Non-compliant – thrown before main starts
  }
  ~C ( )
  {
    throw ( 0 );  // Non-compliant – thrown after main exits
  }
};

C c;

