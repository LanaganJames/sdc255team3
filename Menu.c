#ifndef MENU_H
#define MENU_H

int showMenu() {
    int choice;

    printf("\n--- Main Menu ---\n");
    printf("1. Write to File\n");
    printf("2. Read from File\n");
    printf("3. Calculate One\n");
    printf("4. Calculate Two\n");
    printf("5. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    return choice;
}

#endif
