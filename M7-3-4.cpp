// MISRA C++ Rule 7–3–4 Example
// Extracted from misra_cpp_2008.txt

namespace NS1
{
int32_t i1;
int32_t j1;
int32_t k1;
}
using namespace NS1;  // Non-compliant
namespace NS2
{
int32_t i2;
int32_t j2;
int32_t k2;
}
using NS2::j2;        // Compliant
