#include <stdio.h>

int main() {
    char name[20];
    printf("enter name:");
    fgets(name, sizeof(name), stdin);

    printf("%s",name );
}