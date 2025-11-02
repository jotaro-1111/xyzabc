#include <stdio.h>
#include <conio.h>

int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
int divide(int a, int b);

void main() {
    int choice, a, b, result;
    clrscr();
    
    while (1) {
        printf("\nCalculator Menu:\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        
        if (choice == 5)
            break;
            
        printf("Enter two integers: ");
        scanf("%d %d", &a, &b);
        
        switch (choice) {
            case 1:
                result = add(a, b);
                printf("Sum = %d\n", result);
                break;
            case 2:
                result = sub(a, b);
                printf("Difference = %d\n", result);
                break;
            case 3:
                result = mul(a, b);
                printf("Product = %d\n", result);
                break;
            case 4:
                if (b == 0)
                    printf("Error: Division by zero\n");
                else {
                    result = divide(a, b);
                    printf("Quotient = %d\n", result);
                }
                break;
            default:
                printf("Invalid choice\n");
        }
        
        printf("\nPress any key to continue...");
        getch();
    }
    
    printf("\nExiting calculator...");
    getch();
}

int add(int a, int b) {
    int res;
    asm {
        mov ax, a
        add ax, b
        mov res, ax
    }
    return res;
}

int sub(int a, int b) {
    int res;
    asm {
        mov ax, a
        sub ax, b
        mov res, ax
    }
    return res;
}

int mul(int a, int b) {
    int res;
    asm {
        mov ax, a
        mov bx, b
        imul bx
        mov res, ax
    }
    return res;
}

int divide(int a, int b) {
    int res;
    asm {
        mov ax, a
        cwd
        mov bx, b
        idiv bx
        mov res, ax
    }
    return res;
}