# include <stdio.h>
int main(){
// Loops 
/*
Lop control instrtuctions : 
To repeat some part of the program.
*/
//Types :

/*
1. for loop

syntax:
for(initialization; condition; updation){
    //code to be executed
}
*/
//example:
printf("Its for loop example\n");
for(int i = 0; i <= 10; i = i + 1){
    printf("%d\n", i);
}
//this loop will print numbers from 0 to 10

/*
in loop we gets to introduced to two new operartors :
    1. increment operator
    ++i (pre-increment) : increases the value of i by 1 before using it in the expression.
    i++ (post-increment) : increases the value of i by 1 after using it in the expression.
*/

// loop counter can also be float or even character.
// for example:
//counter as float
printf("Its for loop example with float counter\n");
for(float i = 0.0; i <= 5.0; i++){
    printf("%f \n", i);
}
//this loop will print numbers from 0.0 to 5.0 with a step of 0.1
//counter as character
printf("Its for loop example with character counter\n");
for(char ch = 'a'; ch <= 'z'; ch++){
    printf("%c\n", ch);
}
//this loop will print all the characters from a to z

/* 
2. while loop

syntax:
while(condition){
    //code to be executed
}
*/
//example:
printf("Its while loop example\n");
int i = 0; //in while loop we have to initialize the counter variable outside the loop
while(i <= 10){
    printf("%d\n", i);
    i++;
}
//this loop will print numbers from 0 to 10

/* 
3. Do while loop

syntax:
do{
    //code to be executed
}while(condition);
*/
//example:
printf("Its do while loop example\n");
int j = 0; //in do while loop we have to initialize the counter variable outside the loop
do{
    printf("%d\n", j);
    j++;    
}while(j <= 10);
//this loop will print numbers from 0 to 10

return 0;
}