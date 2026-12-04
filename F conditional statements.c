#include <stdio.h>
int main(){
// CONDITIONAL STATEMENTS

//Types :-

// 1. if-else
/*
syntax:

if(condition){
//code to be executed if condition is true
}
else{
    //code to be executed if condition is false
}
*/
//EXAMPLE:
    int age;
    printf("Its if-else example\n");
    printf("enter age : ");
    scanf("%d", &age);
if(age >= 18){
    printf("adult\n");
}
else{
    printf("not adult\n");
}
//this program will check the age and print whether the person is an adult or not based on the age entered by the user.

// 2. else-if
/*
syntax:
if(condition1){
//code to be executed if condition1 is true
}
else if(condition2){
    //code to be executed if condition2 is true
}
else{
    //code to be executed if both conditions are false
}

*/
//EXAMPLE:
printf("Now its else-if example\n");
printf("enter age : ");
    scanf("%d", &age);
if(age >= 18){
    printf("adult\n");
}
else if(age >= 13 && age < 18) {
    printf("teenager\n");
}
else{
    printf("child\n");
}
//this program will check the age and print whether the person is an adult, teenager or child based on the age entered by the user.

// 3. switch-case
/*
syntax:
switch(expression)
{
    case value1:
        //code to be executed if expression equals value1
        break;

    case value2:
        //code to be executed if expression equals value2
        break;
    default:
        //code to be executed if expression doesn't match any case
}

*/
//EXAMPLE:
printf("Now its switch-case example\n");
int day = 7;
printf("enter day number (1-7) : ");
    scanf("%d", &day);
switch(day){
    case 1:
        printf("Monday\n");
        break;
    case 2:
        printf("Tuesday\n");
        break;
    case 3:
        printf("Wednesday\n");
        break;
case 4:
        printf("Thursday\n");
        break;
    case 5:
        printf("Friday\n");
        break;
    case 6:
        printf("Saturday\n");
        break;
    case 7:
        printf("Sunday\n");
        break;
    default:
        printf("Invalid day\n");
}
//this program will take a number from 1 to 7 as input and print the corresponding day of the week. If the input is not in the range of 1 to 7, it will print "Invalid day".

/*properties of switch-case:
1. The expression in switch must be an integer or character.
2. Each case must have a unique value.
3. The default case is optional.
4. The break statement is used to exit the switch block.
5. If no break statement is used, the code will continue to execute the next case.
6. Cases can be in any order.
7. The switch statement can be nested inside another switch statement.
*/  
return 0;
}
 