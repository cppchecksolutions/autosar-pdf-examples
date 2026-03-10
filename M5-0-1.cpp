// MISRA C++ Rule 5–0–1 Example
// Extracted from misra_cpp_2008.txt

and therefore may assist in adopting the rule.
• increment or decrement operators
As an example of what can go wrong, consider
x = b[ i ] + i++;
statement. For example:
x = b[ i ] + i;
i++;
• function arguments
x = func( i++, i );
evaluated first.
• function pointers
p->task_start_fn (p++);
• function calls
Functions may have additional effects when they are called (e.g. modifying some global
data). Dependence on order of evaluation could be avoided by invoking the function prior
