// Rule: unknown
// Source line: 34342

reworked.

5-2-8 (Required) An object with integer
type or pointer to void type shall not
be converted to an object with pointer
type.
5-2-9 (Advisory) A cast shall not
convert a pointer type to an integral
type.

1 - Identical

M5-2-8

-

2 - Small differences

M5-2-9

Obligation
level changed to
“Required”.

5-2-10 (Advisory) The increment (++)
and decrement (–) operators shall not
be mixed with other operators in an
expression.

2 - Small differences

M5-2-10

Obligation
level changed to
“Required”.




5-2-11
(Required)
The comma operator, && operator and
the operator shall not be overloaded.
5-2-12 (Required) An identifier with
array type passed as a function
argument shall not decay to a pointer.
5-3-1 (Required) Each operand of the
! operator, the logical && or the logical
||operators shall have type bool.
5-3-2 (Required) The unary minus
operator shall not be applied to an
expression whose underlying type is
unsigned.
5-3-3 (Required) The unary & operator
shall not be overloaded.
5-3-4 (Required) Evaluation of the
operand to the sizeof operator shall not
contain side effects.
5-8-1
(Required)
The
right
hand operand of a shift operator shall
lie between zero and one less than the
width in bits of the underlying type of
the left hand operand.
5-14-1 (Required) The right hand
operand of a logical && or ||operator
shall not contain side effects.
5-17-1 (Required) The semantic
equivalence between a binary operator
and its assignment operator form shall
be preserved.
5-18-1
(Required) The comma operator shall
not be used.
5-19-1 (Required) Evaluation of
constant unsigned integer expressions
shall not lead to wrap-around.

1 - Identical

M5-2-11

-

1 - Identical

M5-2-12

-

1 - Identical

M5-3-1

-

1 - Identical

M5-3-2

-

1 - Identical

M5-3-3

-

1 - Identical

M5-3-4

-

1 - Identical

M5-8-1

-

1 - Identical

M5-14-1

-

1 - Identical

M5-17-1

-

1 - Identical

M5-18-1

-

2 - Small differences

M5-19-1

Obligation
level changed to
“Required”.

6-2-1
(Required) Assignment operators shall
not be used in subexpressions.
6-2-2
(Required)
Floating-point expressions shall not be
directly or indirectly tested for equality
or inequality.
6-2-3
(Required)
Before
preprocessing, a null statement shall
only occur on a line by itself; it may
be followed by a comment, provided
that the first character following the null
statement is a white-space character.

1 - Identical

M6-2-1

-

1 - Identical

M6-2-2

-

1 - Identical

M6-2-3

-




63-1 (Required) The statement forming
the body of a switch, while, do ... while
or for statement shall be a compound
statement.
6-4-1 (Required) An if ( condition
) construct shall be followed by a
compound statement.
The else
keyword shall be followed by either
a compound statement, or another if
statement.
6-4-2 (Required) All if ...
else if
constructs shall be terminated with an
else clause.
6-43 (Required) A switch statement shall
be a well-formed switch statement.
6-4-4 (Required) A switch-label shall
only be used when the most closelyenclosing compound statement is the
body of a switch statement.
6-4-5
(Required)
An
unconditional throw or break statement
shall terminate every non-empty switch
clause.
6-4-6 (Required) The final clause of a
switch statement shall be the defaultclause.
6-4-7 (Required) The condition of a
switch statement shall not have bool
type.
64-8 (Required) Every switch statement
shall have at least one case-clause.
6-5-1 (Required) A for loop shall
contain a single loop-counter which
shall not have floating type.

1 - Identical

M6-3-1

-

1 - Identical

M6-4-1

-

1 - Identical

M6-4-2

-

1 - Identical

M6-4-3

-

1 - Identical

M6-4-4

-

1 - Identical

M6-4-5

-

1 - Identical

M6-4-6

-

1 - Identical

M6-4-7

-

3 - Significant differences

A6-4-1

Rule reformulated.
Example reworked.

2 - Small differences

A6-5-2

Additional
note about floating
types added. Rule
extended.

6-5-2 (Required) If loop-counter is not
modified by – or ++, then, within
condition, the loop-counter shall only
be used as an operand to <=, <, > or
>=.
6-5-3 (Required) The loop-counter
shall not be modified within condition
or statement.
6-5-4 (Required) The loop-counter
shall be modified by one of: –, ++, =n, or +=n; where n remains constant
for the duration of the loop.

1 - Identical

M6-5-2

-

1 - Identical

M6-5-3

-

1 - Identical

M6-5-4

-




6-5-5 (Required) A loop-controlvariable other than the loop-counter
shall not be modified within condition
or expression.
65-6 (Required) A loop-control-variable
other than the loop-counter which is
modified in statement shall have type
bool.
6-6-1 (Required) Any label referenced
by a goto statement shall be declared
in the same block, or in a block
enclosing the goto statement.
6-6-2 (Required) The goto statement
shall jump to a label declared later in
the same function body.
6-6-3
(Required)
The
continue
statement shall only be used within a
well-formed for loop.
6-6-4 (Required) For any iteration
statement there shall be no more than
one break or goto statement used for
loop termination.

1 - Identical

M6-5-5

-

1 - Identical

M6-5-6

-

1 - Identical

M6-6-1

-

1 - Identical

M6-6-2

-

1 - Identical

M6-6-3

-

4 - Rejected

The goto statement
shall not be used,
see: A6-6-1. There
can be more than
one break in an
iteration statement.

6-6-5 (Required) A function shall have
a single point of exit at the end of the
function.

4 - Rejected

Single point of exit
approach does not
necessarily
improve readability,
maintainability and
testability.
A
function can have
multiple points of
exit.

7-1-1 (Required) A variable which is
not modified shall be const qualified.

3 - Significant differences

A7-1-1, A71-2

constexpr
and
const specifiers are
recommended.

7-1-2 (Required) A pointer or reference
parameter
in
a
function
shall be declared as pointer to const or
reference to const if the corresponding
object is not modified.
7-2-1
(Required)
An
expression with enum underlying type
shall only have values corresponding
to the enumerators of the enumeration.
7-3-1
(Required)
The
global
namespace shall only contain main,
namespace declarations and extern
"C" declarations.

1 - Identical

M7-1-2

-

2 - Small differences

A7-1-2

Example extended.

1 - Identical

M7-3-1

-




7-3-2 (Required) The identifier main
shall not be used for a function other
than the global function main.
7-3-3 (Required) There shall be no
unnamed namespaces in header files.
7-3-4 (Required) Using-directives shall
not be used.
7-3-5 (Required) Multiple declarations
for
an
identifier
in
the
same namespace shall not straddle a
using-declaration for that identifier.
7-3-6
(Required) using-directives and usingdeclarations (excluding class scope
or function scope using-declarations)
shall not be used in header files.
7-41 (Document) All usage of assembler
shall be documented.
74-2 (Required) Assembler instructions
shall only be introduced using the asm
declaration.
7-4-3 (Required) Assembly language
shall be encapsulated and isolated.
7-5-1
(Required)
A function shall not return a reference
or a pointer to an automatic variable
(including parameters), defined within
the function.
7-5-2 (Required) The address of an
object with automatic storage shall not
be assigned to another object that may
persist after the first object has ceased
to exist.

1 - Identical

M7-3-2

-

1 - Identical

M7-3-3

-

1 - Identical

M7-3-4

-

2 - Small differences

A7-3-1

1 - Identical

M7-3-6

-

1 - Identical

M7-4-1

-

1 - Identical

M7-4-2

-

1 - Identical

M7-4-3

-

1 - Identical

M7-5-1

-

2 - Small differences

M7-5-2

Added
a note saying that
the rule applies to
std::unique_ptr,
std::shared_ptr
and std::weak_ptr
too.

7-5-3 (Required) A function shall not
return a reference or a pointer to a
parameter that is passed by reference
or const reference.

3 - Significant differences

A7-5-2

Rule reformulated
so it is allowed to
return a reference
or a pointer to nonconst
reference
parameter.
