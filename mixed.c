#include <stdio.h>
#include <conio.h>

int main()
{
    int a = 20;
    int b = 5;
    int sum, diff, prod, quo;

    asm {
        mov ax, a
        add ax, b
        mov sum, ax

        mov ax, a
        sub ax, b
        mov diff, ax

        mov ax, a
        mov bx, b
        mul bx
        mov prod, ax

        mov ax, a
        xor dx, dx
        mov bx, b
        div bx
        mov quo, ax
    }

    clrscr();
    printf("Addition = %d\n", sum);
    printf("Subtraction = %d\n", diff);
    printf("Multiplication = %d\n", prod);
    printf("Division = %d\n", quo);

    getch();
    return 0;
}