#include "Menu.c"
#include "Mainloop.c"

int main() {
    int choice;

    do {
        choice = showMenu();
        mainLoop(choice);
    } while (choice != 5);

    return 0;
}
