#include <stdio.h>

int main() {

    for(int i = 1; i <= 5; i++) {
        int val = i * i;

        for(int j = 1; j <= i; j++) {
            printf("%d ", val);
        }
        printf("\n");
    }

    return 0;
}