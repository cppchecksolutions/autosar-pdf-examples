// MISRA C++ Rule 7–1–2 Example
// Extracted from misra_cpp_2008.txt

void myfunc(
int16_t *
param1,
const int16_t *
param2,
int16_t *
param3,
int16_t * const param4)
// param1: Addresses an object which is modified
- Compliant
{
*param1 = *param2 + *param3 + *param4;
// Data at address param3 and param4 have not been changed
}
