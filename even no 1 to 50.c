//wacp to display all even numbers b/w 1 to 50
#include <stdio.h>

int main() {
    int i;

    printf("Even numbers between 1 and 50 are:\n");

    for (i = 1; i <= 50; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }

    return 0;
}

