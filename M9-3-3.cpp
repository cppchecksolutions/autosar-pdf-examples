// MISRA C++ Rule 9–3–3 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
  int16_t f1 ( ) // Non-compliant – can be const
  {
    return m_i;
  }

  int16_t f2 ( ) // Non-compliant – can be static
  {
    return m_s;
  }

  int16_t f3 ( ) // Compliant – cannot be const or static
  {
    return ++m_i;
  }
private:
  int16_t m_i;
  static int16_t m_s;
};
