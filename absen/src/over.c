
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>

void win() {
    puts("Thanks man this is for you.");
    system("/bin/cat flag.txt");
    exit(0);
}

void vuln() {
    char name[40];
    char class[20];
    char choice[8];

    memset(name, 0, sizeof(name));
    memset(class, 0, sizeof(class));

    puts("Mr. Daicy gave me a job to list a name and class for everyone in this room.");
    puts("So... You want to help me?\n");
    printf("yes/no?\n> ");

    scanf("%7s", choice);

    if (strcmp(choice, "yes") == 0) {
        puts("\nGreat! Let's start.");

        printf("Enter your name: ");
        read(0, name, 200);

        printf("Enter your class: ");
        read(0, class, sizeof(class));

        puts("\nData successfully recorded!\n");
    }
    else {
        puts("\nOkay, maybe next time!");
        
        return;
    }
}

int main() {
    setvbuf(stdout, NULL, _IONBF, 0);
    vuln(); 
    return 0;
}
