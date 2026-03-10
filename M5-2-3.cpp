// MISRA C++ Rule 5–2–3 Example
// Extracted from misra_cpp_2008.txt

class Colour { /* ... */ };
void setColour ( Colour const & );
class Obj
{
public:
virtual bool hasColour ( ) const = 0;
virtual Colour getColour ( ) const = 0;
};
