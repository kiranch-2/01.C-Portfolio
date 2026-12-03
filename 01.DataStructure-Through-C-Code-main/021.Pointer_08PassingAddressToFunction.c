#include <stdio.h>

void update(int *p)
{
    *p = 100;
    //-----------
    printf("%d \n",p);
    printf("%d \n",&p);
     //-----------
}

int main()
{
    int num = 10;
     //-----------
    printf("%d \n",&num);
     //-----------
    update(&num);

    printf("num = %d", num);

    return 0;
}
