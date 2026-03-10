// MISRA C++ Rule 9–6–1 Example
// Extracted from misra_cpp_2008.txt

struct message
{
signed
int little: 4;
unsigned int x_set: 1;
unsigned int y_set: 1;
} message_chunk;
