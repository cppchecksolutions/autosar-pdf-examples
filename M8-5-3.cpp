// MISRA C++ Rule 8–5–3 Example
// Extracted from misra_cpp_2008.txt

enum colour { red=3, blue, green, yellow=5 };
// Non-compliant
enum colour { red=3, blue=4, green=5, yellow=5 };
6.9
Classes
6.9.3
Member functions
