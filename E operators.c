#include <stdio.h>
int main(){
// Operators in C
/*
Operators
operators are symbols that perform operations on variables and values.

a. Arithmetic operators
    +   addition
    -   subtraction
    *   multiplication
    /   division
    %   modulus
b. Relational operators
    ==  equal to
    !=  not equal to
    <   less than
    >   greater than
    <=  less than or equal to
    >=  greater than or equal to
c. Logical operators
    &&  And
    ||  Or
    !   Not
d. Bitwise operators
    &   bitwise AND
    |   bitwise OR
    ^   bitwise XOR
    ~   bitwise NOT
    <<  left shift
    >>  right shift
e. Assignment operators
    =   simple assignment
    +=  addition assignment
    -=  subtraction assignment
    *=  multiplication assignment
    /=  division assignment
    %=  modulus assignment
f. Ternary operator
    ? : conditional operator
    syntax:
    condition ? expression1 : expression2;
    if condition is true, expression1 is evaluated and returned; otherwise, expression2 is evaluated and returned.
*/    
//Ternary operator example:
    int age;
    printf("Its ternary operator example\n");
    printf("enter age : ");
    scanf("%d", &age);
    age >= 18 ? printf("adult\n") : printf("not adult\n");
    return 0;
    //this program will check the age and print whether the person is an adult or not based on the age entered by the user.
}