#include <stdio.h>
// Functions
/*
we learned about the basic structure of a C program, how to take input and give output, and how to use conditional statements and loops. Now we will learn about functions in C.

A function is a block of code that performs a specific task.
> it can be used multiple times 
> increasescoad reusability
*/
//Syntax :
/*
Syntax 1:
Function prototype:
>void function_name();

Syntax 2:
function call:
>function_name();

Syntax 3:
Function definition:
>void function_name(){
    // Function body
 }
*/
//Example:

void print_hello();//function declaration/prototype    

int main(){
    print_hello(); // function call
    print_hello(); 
    print_hello();
    return 0;
}
    //function definition
    void print_hello() {
        printf("Hello World\n");
    }
/*
Properties of functions:
- Execution always starts from the main
- A function gets called directly or indirectly from main
- there can be multiple functions in a program 

Functions can be of two types:
1. Library functions: special functions inbuilt in C
    ex- printf(), scanf(), etc
2. User-defined functions: declared and defined by prograammer   
*/

/*
Passing Arguments:
Functions can take value and give some value
Functins that can take value are called parameter.
Function that can give value are called return value.

we can pass arguments like this:
1. void function_name(); // no argument
2. void function_name(int a); // single argument
3. void function_name(int a, int b); // multiple arguments

*/
