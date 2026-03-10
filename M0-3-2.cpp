// MISRA C++ Rule 0–3–2 Example
// Extracted from misra_cpp_2008.txt

extern void fn3 ( int32_t i, bool & flag );
int32_t fn1 ( int32_t i )
{
int32_t result = 0;
bool success = false;
fn3 ( i, success );
return result;
// Non-compliant - success not checked
}
int32_t fn2 ( int32_t i )
{
int32_t result = 0;
bool success = false;
fn3 ( i, success );
if ( !success )
{
throw 42;
}
return result;
// Compliant - success checked
}
