#include <stdio.h>
#include <conio.h>

#define N 5  // директива препроцесора – макровизначення

#define SQR(x) ((x)*(x))  // квадрат
#define CUBE(x) ((x)*(x)*(x))  // куб
#define MAX(a,b) ((a)>(b)?(a):(b))  // максимум
#define MIN(a,b) ((a)<(b)?(a):(b))  // мінімум

#define PRINTI(w) puts("control output"); \
                  printf(#w"=%d\n",w)

#define PRINTR(w) puts("rezult :"); \
                  printf(#w"=%f\n",(float)(w))

void main() {
    puts("Lab 9.2. Variant 9. Using macros and preprocessing directive");

    int x, y, z;
    float w;
    char ch;

    do {
#if N < 10
        puts("Input x, y, z (integers):");
        scanf("%d", &x); PRINTI(x);
        scanf("%d", &y); PRINTI(y);
        scanf("%d", &z); PRINTI(z);

        if (z > 5) {
            float expr1 = x * CUBE(y);
            float expr2 = x + z;
            float max_val = MAX(expr1, expr2);
            w = SQR(max_val);
        }
        else {
            float expr1 = x - y * z;
            float expr2 = x * y + z;
            w = MIN(expr1, expr2);
        }

        PRINTR(w);
#else
        puts("Alternative block for N >= 10");
#endif

        puts("Repeat? y/n"); ch = getch();
    } while (ch == 'y');
}
