// MISRA C++ Rule 0–1–1 Example
// Extracted from misra_cpp_2008.txt

int16_t with_unreach ( int16_t para )
{
  int16_t local;
  local = 0;
  switch ( para )
  {
    local = para; // Non-compliant
    case 1:
    {
      break;
    }
    default:
    {
      break;
    }
  }
  return para;
  para++; // Non-compliant
}
