// MISRA C++ Rule 2–10–3 Example
// Extracted from misra_cpp_2008.txt

// f1.cc
namespace NS1
{
typedef int16_t WIDTH;
}
// f2.cc
namespace NS2
{
float32_t WIDTH;
// Compliant //
NS2::WIDTH is not the same as NS1::WIDTH
}
