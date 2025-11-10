#include <stdio.h>

int main() {
    int i = 1;          // initialize i before the loop

    while (i <= 5) {    // condition
        printf("%d\n", i);
        i++;             // update i
    }

    return 0;
}

/*
1
2
3
4
5
*/