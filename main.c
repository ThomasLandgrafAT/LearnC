#include <stdio.h>

int main(void)
{
    char name[100];

    printf("Wie heisst du? ");
    if (scanf("%99s", name) != 1) {
        return 1;
    }

    printf("Hallo %s! Willkommen bei deinem ersten C-Programm.\n", name);
    return 0;
}
