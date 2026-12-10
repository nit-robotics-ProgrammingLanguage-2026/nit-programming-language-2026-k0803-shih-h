#include <stdio.h>

void swap(int *a, int *b);

int main(void)
{
    int a, b;
    if (scanf("%d %d", &a, &b) != 2)
    {
        return 1;
    }

    swap(&a, &b);
    printf("%d,%d", a, b);
    return 0;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}