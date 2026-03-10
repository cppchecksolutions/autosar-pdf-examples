// MISRA C++ Rule 14–7–3 Example
// Extracted from misra_cpp_2008.txt

// tmpl.h
template <typename T> void bad_tmpl () {}
template <typename T> void good_tmpl () {}
template <> void good_tmpl<int32_t> () {}
// tmpl.cc
#include "tmpl.h"
template <> void bad_tmpl<int32_t> () {}
template <> void good_tmpl<int32_t> () {}
// Non-compliant
// f.cc
#include <tmpl.h>
