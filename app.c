#include <stdio.h>

void menu() {
    int choice;
    printf("1. Say Hello\n2. Exit\n");
    scanf("%d", &choice);

    if(choice == 1)
        printf("Hello User!\n");
    else
        printf("Exiting...\n");
}

int main() {
    printf("Welcome to DevOps C App\n");
    menu();
    return 0;
}
