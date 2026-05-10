#include <stdio.h>
void identify_comments() {
    int c, next;

    while ((c = getchar()) != EOF) {
        if (c == '/') {
            next = getchar();

            if (next == '/') {
                printf("Single-line comment: //");
                while ((c = getchar()) != EOF && c != '\n') {
                    putchar(c);
                }
                printf("\n");
            }
            else if (next == '*') {

                printf("Multi-line comment: /*");
                while ((c = getchar()) != EOF) {
                    if (c == '*') {
                        int end = getchar();
                        if (end == '/') {
                            printf("*/\n");
                            break;
                        } else {
                            ungetc(end, stdin);
                        }
                    }
                    putchar(c);
                }
            }
        }
    }
}

int main() {
    printf("Enter code (Ctrl+D to finish):\n");
    identify_comments();
    return 0;
}
