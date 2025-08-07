#include <stdio.h>

int sqr(int x)
{
    x = x * x; 
    return(x);
}

int main()
{
    int y, t = 10; 

    y = sqr(t); 

    printf("t = %d nilai kuadrat = %d\n");

    return 0;
}
