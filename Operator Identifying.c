#include <stdio.h>

void identify_operator(int c) {
    int next;

    switch (c) {
        // Arithmetic & Assignment
        case '+':
            next = getchar();
            if (next == '+') printf("Increment Operator: ++\n");
            else if (next == '=') printf("Compound Assignment: +=\n");
            else { printf("Arithmetic Operator: +\n"); ungetc(next, stdin); }
            break;

        case '-':
            next = getchar();
            if (next == '-') printf("Decrement Operator: --\n");
            else if (next == '=') printf("Compound Assignment: -=\n");
            else { printf("Arithmetic Operator: -\n"); ungetc(next, stdin); }
            break;

        case '*':
            next = getchar();
            if (next == '=') printf("Compound Assignment: *=\n");
            else { printf("Arithmetic Operator: *\n"); ungetc(next, stdin); }
            break;

        // Relational & Logical
        case '=':
            next = getchar();
            if (next == '=') printf("Relational Operator: ==\n");
            else { printf("Assignment Operator: =\n"); ungetc(next, stdin); }
            break;

        case '!':
            next = getchar();
            if (next == '=') printf("Relational Operator: !=\n");
            else { printf("Logical Operator: !\n"); ungetc(next, stdin); }
            break;

        case '>':
            next = getchar();
            if (next == '=') printf("Relational Operator: >=\n");
            else { printf("Relational Operator: >\n"); ungetc(next, stdin); }
            break;

        case '<':
            next = getchar();
            if (next == '=') printf("Relational Operator: <=\n");
            else { printf("Relational Operator: <\n"); ungetc(next, stdin); }
            break;

        case '&':
            next = getchar();
            if (next == '&') printf("Logical Operator: &&\n");
            else { printf("Bitwise Operator: &\n"); ungetc(next, stdin); }
            break;

        case '|':
            next = getchar();
            if (next == '|') printf("Logical Operator: ||\n");
            else { printf("Bitwise Operator: |\n"); ungetc(next, stdin); }
            break;

        case '%':
            printf("Modulo Operator: %%\n");
            break;
    }
}

int main() {
    int c;
    printf("Enter an expression (e.g., a += b == c): \n");

    while ((c = getchar()) != EOF) {
        identify_operator(c);
    }

    return 0;
}