// MISRA C++ Rule 15–0–3 Example
// Extracted from misra_cpp_2008.txt

void f ( int32_t i )
{
  if ( 10 == i )
  {
    goto Label_10;  // Non-compliant
  }
  if ( 11 == i )
  {
    goto Label_11;  // Non-compliant
  }

  switch ( i )
  {
  case 1:
    try
    {
      Label_10:
      case 2:   // Non-compliant – also violates switch rules
        // Action
        break;
    }
    catch ( ... )
    {
      Label_11:
      case 3:  // Non-compliant – also violates switch rules
        // Action
        break;
    }
    break;
  default:
  {
    // Default Action
    break;
  }
  }
}