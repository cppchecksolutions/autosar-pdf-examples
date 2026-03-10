// MISRA C++ Rule 9–5–1 Example
// Extracted from misra_cpp_2008.txt

namespace NS1
{
// Compliant - no union
}
namespace NS2
{
union U1
// Non-compliant – union
{
int32_t
i;
float32_t j;
};
}
6.9.6
Bit-fields
