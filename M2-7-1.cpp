// MISRA C++ Rule 2–7–1 Example
// Extracted from misra_cpp_2008.txt

Consider the following code fragment:
/* some comment, end comment marker accidentally omitted
Perform_Critical_Safety_Function(X);
/* this "comment" is Non-compliant */
Safety_Function will not be executed.
