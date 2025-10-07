#include <stdio.h>

int main() {
    int P;
    int OBA;
        printf("Enter number of transactions (3-12): ");
        scanf("%d", &P);
        printf("Enter Channel Type for TXN (O,B,A): ");
        scanf("%c",&OBA);
        printf("%c\n", OBA);

    return 0;
}
