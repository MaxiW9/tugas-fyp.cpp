#include <stdio.h>
#include <string.h>

int main() {

    char x[10];
    printf("Say Hello: ");
    scanf("%s", x);

if (strcmp(x, "Hello") == 0) {
    printf("\nHello, I'm Maximillian Willbertssen\n");
    printf("my favorite programming language is C\n");
    printf("Because it is the first programming language I learned\n");
    } else {
    printf("Hiiii\n");
    }
    return 0;
}