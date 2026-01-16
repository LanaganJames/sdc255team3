#ifndef MAINLOOP_H
#define MAINLOOP_H

#include "writeFile.c"
#include "readFile.c"
#include "calculateOne.c"
#include "calculateTwo.c"

void mainLoop(int choice) {
    switch (choice) {
        case 1:
            writeFile();
            break;
        case 2:
            readFile();
            break;
        case 3:
            calculateOne();
            break;
        case 4:
            calculateTwo();
            break;
        case 5:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice.\n");
    }
}

#endif
