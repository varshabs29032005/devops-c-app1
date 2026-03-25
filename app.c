#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello %s!\n", name);
}

void addNumbers() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n", a + b);
}

void menu() {
    int choice;
    printf("1. Greet\n2. Add Numbers\n3. Exit\n");
    scanf("%d", &choice);

    if(choice == 1)
        greetUser();
    else if(choice == 2)
        addNumbers();
    else
        printf("Exiting...\n");
}

int main() {
    printf("Welcome to DevOps C App\n");
    menu();
    return 0;
}
