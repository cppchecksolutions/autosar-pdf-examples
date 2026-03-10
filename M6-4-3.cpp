// MISRA C++ Rule 6–4–3 Example
// Extracted from misra_cpp_2008.txt

switch ( x )
{
case 0:
...
break;
case 1:
case 2:
break;
default:
break;
// break is required here
// empty clause, break not required
// break is required here
// default clause is required
// break is required here, in case a future
// modification turns this into a case clause
}
