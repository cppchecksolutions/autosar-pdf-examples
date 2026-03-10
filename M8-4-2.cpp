// MISRA C++ Rule 8–4–2 Example
// Extracted from misra_cpp_2008.txt

// File1
void CreateRectangle ( uint32_t Height, uint32_t Width );

// File2
void CreateRectangle ( uint32_t Width, uint32_t Height ); // Non-compliant

void fn1 ( int32_t a );

void fn2 ( int32_t
);

void fn1 ( int32_t b )  // Non-compliant
{
}

