// Rule: unknown
// Source line: 34041

rewritten to compile
with C++ compiler

1 - Identical

M5-0-2

-

1 - Identical

M5-0-3

-

1 - Identical

M5-0-4

-

1 - Identical

M5-0-5

-




5-0-6 (Required) An implicit integral
or floating-point conversion shall not
reduce the size of the underlying type.
5-0-7 (Required) There shall be no
explicit floating-integral conversions of
a cvalue expression.
5-0-8 (Required) An explicit integral
or floating-point conversion shall not
increase the size of the underlying type
of a cvalue expression.
5-0-9
(Required)
An
explicit
integral conversion shall not change
the signedness of the underlying type
of a cvalue expression.
5-0-10
(Required)
If
the
bitwise operators and « are applied
to an operand with an underlying type
of unsigned char or unsigned short, the
result shall be immediately cast to the
underlying type of the operand.
5-0-11 (Required) The plain char type
shall only be used for the storage and
use of character values.
5-0-12 (Required) signed char and
unsigned char type shall only be used
for the storage and use of numeric
values.
5-0-13 (Required) The condition of
an if-statement and the condition of
an iteration statement shall have type
bool.
5-0-14 (Required) The first operand of
a conditional-operator shall have type
bool.
5-0-15 (Required) Array indexing shall
be the only form of pointer arithmetic.
5-0-16 (Required) A pointer operand
and any pointer resulting from pointer
arithmetic using that operand shall
both address elements of the same
array.
5-0-17 (Required) Subtraction between
pointers shall only be applied to
pointers that address elements of the
same array.
5-0-18 (Required) >, >=, <, <= shall not
be applied to objects of pointer type,
except where they point to the same
array.
5-0-19 (Required) The declaration of
objects shall contain no more than two
levels of pointer indirection.


1 - Identical

M5-0-6

-

1 - Identical

M5-0-7

-

1 - Identical

M5-0-8

-

1 - Identical

M5-0-9

-

1 - Identical

M5-0-10

-

1 - Identical

M5-0-11

-

1 - Identical

M5-0-12

-

2 - Small differences

A5-0-2

Example extended.

1 - Identical

M5-0-14

-

1 - Identical

M5-0-15

-

1 - Identical

M5-0-16

-

1 - Identical

M5-0-17

-

1 - Identical

M5-0-18

-

2 - Small differences

A5-0-3

Example changed
- typedef replaced
with using.



5-0-20
(Required)
Non-constant
operands to a binary bitwise operator
shall have the same underlying type.
5-0-21 (Required) Bitwise operators
shall only be applied to operands of
unsigned underlying type.
5-2-1 (Required) Each operand of a
logical && or || shall be a postfix
expression.
5-2-2 (Required) A pointer to a virtual
base class shall only be cast to a
pointer to a derived class by means of
dynamic_cast.
5-2-3 (Advisory) Casts from a base
class to a derived class should not be
performed on polymorphic types.
5-2-4 (Required) C-style casts (other
than void casts) and functional notation
casts (other than explicit constructor
calls) shall not be used.

1 - Identical

M5-0-20

-

1 - Identical

M5-0-21

-

3 - Significant differences

A5-2-6

Rule
formulation
simplified.

1 - Identical

M5-2-2

-

1 - Identical

M5-2-3

-

3 - Significant differences

A5-2-2

Rule
title and rationale
reformulated,
detailed
explanation
and
possible
alternatives added.
Example reworked.

5-2-5
(Required)
A
cast
shall not remove any const or volatile
qualification from the type of a pointer
or reference.
5-2-6 (Required) A cast shall not
convert a pointer to a function to any
other pointer type, including a pointer
to function type.
5-2-7 (Required) An object with pointer
type shall not be converted to an
unrelated pointer type, either directly or
indirectly.

2 - Small differences

A5-2-3

Added a note to
rationale. Example
reworked.

1 - Identical

M5-2-6

-

3 - Significant differences

A5-2-4

Rule
title and rationale
reformulated
to
prohibit
reinterpret_cast
usage.
