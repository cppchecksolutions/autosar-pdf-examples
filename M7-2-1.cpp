// MISRA C++ Rule 7–2–1 Example
// Extracted from misra_cpp_2008.txt

enum1 convert ( int16_t v )
{
enum1 result = enum1_ERROR;
switch ( v )
{
case 0: { result = enum1_E1;
break; }
case 1: { result = enum1_E2;
break; }
default: { throw ( ENUM_ERROR ); break; }
}
return result;
}
6.7.3
Namespaces
