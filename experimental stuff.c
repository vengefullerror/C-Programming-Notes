# include <stdio.h>

void namaste();
void bonjour();

int main() {

printf("enter f for French or i for Indian: ");
char ch;
scanf(" %c", &ch);

if (ch == 'i') {
    namaste();
} else if (ch == 'f') {
    bonjour();}
    else {
        printf("Invalid input\n");
    }
    return 0;
}

void namaste() {
    printf("Namaste\n");
}
void bonjour() {
    printf("Bonjour\n");
}