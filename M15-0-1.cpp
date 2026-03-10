// MISRA C++ Rule 15–0–1 Example
// Extracted from misra_cpp_2008.txt

or in any called functions.
the point where an error is detected, then to perform some tidy up action (or return some success
indicator if no error is found), could be achieved, either using goto (undesirable for the reasons
described in Rule 6–6–1) or status flags and repeated nested tests to skip further processing once
separating the expected and exceptional behaviours.
bool ReadFile ( const char *name )
{
try
{
if ( /* open name fails */ )
{
throw ( "failed to open file" );
}
