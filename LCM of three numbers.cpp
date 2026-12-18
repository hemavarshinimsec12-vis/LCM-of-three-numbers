
#include <stdio.h>

int lcm(int a, int b, int c, int n)
{
    if(n % a == 0 && n % b == 0 && n % c == 0)
        return n;

    return lcm(a, b, c, n + 1);
}

int main()
{
    int a, b, c, result;

    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    printf("Enter the third number: ");
    scanf("%d", &c);

    result = lcm(a, b, c, 1);

    printf("LCM of three numbers = %d", result);

    return 0;
}

