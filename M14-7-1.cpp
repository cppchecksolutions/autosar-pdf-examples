// MISRA C++ Rule 14–7–1 Example
// Extracted from misra_cpp_2008.txt

template < typename T >
class Sample
{
public:
void inst_mem ( )
{
...
}
void uninst_mem ( )
{
...
}
// Non-compliant
};
Sample<int64_t> s;
s.inst_mem ( );
