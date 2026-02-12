// Rule: A2-13-2
// Source line: 3773
// Original file: A2-13-2.cpp

//% $Id: A2-13-2.cpp 305629 2018-01-29 13:29:25Z piotr.serwa $


char16_t nArray[] =
    u"Hello"
    u"World"; // Compliant, "u" stands for char16_t type


char32_t nArray2[] =
    U"Hello"
    U"World"; // Compliant, "U" stands for char32_t type


wchar_t wArray[] =
    L"Hello"
    L"World"; // Compliant, "L" stands for wchar_t type - violates A2-13-3
// rule.


wchar_t mixed1[] =
    "Hello"
    L"World"; // Compliant


char32_t mixed2[] =
    "Hello"
    U"World"; // Compliant





char16_t mixed3[] =
    "Hello"
    u"World"; // Compliant


// wchar_t mixed1[] = u"Hello" L"World";

// Non-compliant - compilation error

// char32_t mixed2[] = u"Hello" U"World";

// Non-compliant - compilation error
