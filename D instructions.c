#include <stdio.h>
int main(){
    int a;    
// INSTRUCTIONS 
/*
these are statements in a program 

TYPES

1. Type declaration instructions

>Declaration instructions are used to declare variables and their types.
>Declare vartiables before using them in the program.
    
    VALID 
    int a = 10;
    int b = a;
    int c = b + 1;
    int d = 1, e;
     
    int a, b, c;
    a = b = c = 1;

    INVALID
    int a = 10;
    int b = a;
    int c = b + 2;
    int d = 2, e;

    int a,b,c = 1;

2. Arithmetic instructions 

>Arithmetic instructions are used to perform arithmetic operations on variables and constants.

    a + b
    a = operand1
    + = operator 
    b = operand2
    operator can be +, -, *, /, %, ++, --, +=, -=, *=, /=, %=
    
    NOTE: Single variable on the LHS.

    Valid:
    a = b + c
    a = b * c
    a = b / c

    Invalid:
    b + c = a
    a = bc
    a = b^c

    NOTE: pow(x,y)for x to the power 
    
    Modulus operator % 
    Returns Remainder of int 
    3%2 = 1
    -3%2 = -1

    Type Conversion 
    int op with int = int
    int op with float = float
    float op with float = float

    Operator precedence
    first *, /, % 
    then +, -
    then =  
    ex
    a = b + c * d; // c*d is evaluated first then added to b and assigned to a
    
    Associativity (for operators with same precedence) 
    left to right
    ex
    x = a*b/c*d; // a*b is evaluated first then divided by c and then multiplied by d and assigned to x
    
3. Control instructions

    Used to determine flow of program
    a. sequence control
       sequence control is the default control flow of a program. It executes statements in the order they are written.
    
    b. decision control
        
    c. loop control

    d. case control
    


*/
return 0;
}