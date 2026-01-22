#include <stdio.h>
#include <stdlib.h>

void addFun(int no1, int no2)
{
    int ans = no1 + no2;
    printf("\nADD: %d\n", ans);
}

int main(void)
{
    /* clear the console on Windows; replace non-standard clrscr()/conio.h usage */
    system("cls");
    addFun(20, 10);
    /* pause until user presses Enter so output can be seen */
    printf("Press Enter to exit...");
    getchar();
    return 0;
}