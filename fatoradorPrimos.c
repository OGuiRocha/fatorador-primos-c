#include <stdio.h>

int scanNum()
{
    int num;
    printf("Which number you want to factor? ");
    scanf("%d", &num);
    while(num<=1)
    {
        num = 0;
        printf("INCORRECT OPTION! Try again: ");
        scanf("%d", &num);
    }
    return num;
}
int searchDivider (int N)
{
    for (int i = 2; i <= N; i++)
    {
        if (N % i == 0)
        {
            return i;
        }
    }
}
int divideNum(int A, int B, int* vezes)
{
    *vezes = 0;
    while (A % B == 0)
    {
        A = A / B;
        (*vezes)++;
    }
    if (*vezes > 1)
    {
        printf("%d^%d", B, *vezes);
    }
    else
    {
        printf("%d", B);
    }
    return A;
}
int main ()
{
    char option='y'; 
    int num;
    int v=0;
    int* vezes = &v;
    while (option != 'N' && option != 'n')
    {
    num = scanNum();
    printf("-> ");
    while (num != 1)
    {
        int divider = searchDivider(num);
        int divided = divideNum(num, divider, vezes);
        num = divided;
        if (num != 1)
        {
            printf(" * ");
        }
    }          
    printf("\n");
    printf("Do you want to factor another number? (Y/N) ");
    scanf(" %c", &option);
    }
    return 0;
}
