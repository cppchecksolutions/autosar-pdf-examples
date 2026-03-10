// MISRA C++ Rule 0–1–12 Example
// Extracted from misra_cpp_2008.txt

class A
{
public:
virtual void withunusedpara
( uint16_t * para1,
int16_t
unusedpara ) = 0;
virtual void withoutunusedpara ( uint16_t * para1,
int16_t & para2
) = 0;
};
