// Rule: A18-5-5
// Source line: 29845
// Original file: A18-5-5.cpp

//% $Id: A18-5-5.cpp 289815 2017-10-06 11:19:11Z michal.szczepankiewicz $


#define __GNU_SOURCE
#include <dlfcn.h>
#include <cstddef>


void* MallocBad(size_t size)


{
    void* (*libcMalloc)(size_t) = (void* (*)(size_t))dlsym(RTLD_NEXT, "malloc");
    return libcMalloc(size);


// Non-compliant, malloc from libc does not
// guarantee deterministic execution time

}


void FreeBad(void* ptr)


// Non-compliant, malloc from libc does not guarantee
// deterministic execution time

{
    void (*libcFree)(void*) = (void (*)(void*))dlsym(RTLD_NEXT, "free");



    libcFree(ptr);


}


void* MallocGood(size_t size)


{
// Custom implementation that provides deterministic worst-case execution
// time


// Compliant - custom malloc implementation that
// will guarantee deterministic execution time

}


void FreeGood(void* ptr)


{
// Custom implementation that provides deterministic worst-case execution
// time


// Compliant - custom malloc implementation that will
// guarantee deterministic execution time

}
