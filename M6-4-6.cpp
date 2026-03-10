// MISRA C++ Rule 6–4–6 Example
// Extracted from misra_cpp_2008.txt

void f()
{
  switch ( int16 )
  {
  case 0:
    break;
  case 1:
  case 2:
    break;
  // Non-compliant – default clause is required.
  }
}

enum Colours { RED, BLUE, GREEN } colour;
void g()
{
  switch ( colour )
  {
  case RED:
    break;
  case GREEN:
    break;
  // Non-compliant – default clause is required.
  }
}
