// MISRA C++ Rule 10–3–3 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
  virtual void foo ( ) = 0;
};

class B : public A
{
public:
  virtual void foo ( )
  {
  }
};

class C: public B
{
public:
  virtual void foo ( ) = 0; // Non-compliant – foo re-declared pure
};
