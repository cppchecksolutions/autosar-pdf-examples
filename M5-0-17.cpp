// MISRA C++ Rule 5–0–17 Example
// Extracted from misra_cpp_2008.txt

void f1 ( )
{
int32_t a1[ 10 ];
int32_t a2[ 10 ];
int32_t * p1 = &a1 [ 1 ];
int32_t * p2 = &a2 [ 10 ];
int32_t
diff;
diff = p1 - a1;
diff = p2 - a2;
diff = p1 - p2;
// Compliant
// Compliant
// Non-compliant
}
