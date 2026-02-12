// Rule: A15-0-7
// Source line: 23104
// Original file: A15-0-7.cpp

//% $Id: A15-0-7.cpp 289436 2017-10-04 10:45:23Z michal.szczepankiewicz $
#include <cstdlib>
#include <cstring>
struct CxaException
{
// Exception’s structure implementation
};
extern "C" void FatalError(const char* msg)
{
// Reports an error and terminates the program
}


extern "C" void* CxaAllocateExceptionDynamically(size_t thrownSize)
{
    size_t size = thrownSize + sizeof(CxaException);
    CxaException* buffer = static_cast<CxaException*>(
        malloc(size)); // Non-compliant - dynamic memory allocation used


    if (!buffer)
    {
        FatalError("Not enough memory to allocate exception!");
    }


    memset(buffer, 0, sizeof(CxaException));
    return buffer + 1;
}
extern "C" void* StaticMalloc(size_t size)
{
    void* mem = NULL;
// Allocates memory using static memory pool





    return mem;
}
extern "C" void* CxaAllocateExceptionStatically(size_t thrownSize)
{
    size_t size = thrownSize + sizeof(CxaException);
    CxaException* buffer = static_cast<CxaException*>(StaticMalloc(
                                                          size)); // Compliant - memory allocation on static memory pool used


    if (!buffer)
    {
        FatalError("Not enough memory to allocate exception!");
    }


    memset(buffer, 0, sizeof(CxaException));
    return buffer + 1;


}
