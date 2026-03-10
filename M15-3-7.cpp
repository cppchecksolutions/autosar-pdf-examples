// MISRA C++ Rule 15–3–7 Example
// Extracted from misra_cpp_2008.txt

void f1 ( )
{
try
{
// ...
}
catch ( int32_t i )
// int handler
{
// Handle int exceptions
}
catch( ... )
// catch-all handler
{
// Handle all other exception types
}
}

void f2 ( )
{
try
{
// ...
}
catch( ... )
// catch-all handler
{
// Handle all exception types
}
catch ( int32_t i ) // Non-compliant – handler will never be called
{
}

}
