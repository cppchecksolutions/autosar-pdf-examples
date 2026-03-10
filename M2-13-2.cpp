// MISRA C++ Rule 2–13–2 Example
// Extracted from misra_cpp_2008.txt


code[ 1 ] = 109;  // Compliant - decimal 109
code[ 2 ] = 100;  // Compliant - decimal 100
code[ 3 ] = 052;  // Non-compliant - equivalent to decimal 42
code[ 4 ] = 071;  // Non-compliant - equivalent to decimal 57
code[ 5 ] = '\109'; // Non-compliant
code[ 6 ] = '\100'; // Non-compliant
