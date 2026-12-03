/*
    Author      : Kiran
    Description : 
    Date        : 2026-12-03
    File Name   : 

*/

/*

*/
#include <stdio.h>
#include <stdlib.h>
/*

*/



int main()
{
    int a = 10;

    int *p = &a;

    int **q = &p;

    int ***r = &q;

    printf("a   = %d\n", a);
    printf("*p  = %d\n", *p);
    printf("**q = %d\n", **q);
    printf("**r = %d\n", **r);
    printf("----------------------------\n");
    printf("&a   = %p\n", &a);
    printf("p    = %p\n", p);
    printf("*q   = %p\n",   *q);

    printf("----------------------------\n");
    printf("***r   = %d\n",   ***r);
    printf("**r   = %p\n",   **r);
    printf("*r   = %p\n",   *r);
    printf("r   = %p\n",   r);
   
    printf("*&q   = %p\n",   &q);
    printf("*&p   = %p\n",   &p);
    printf("*&a   = %p\n",   &a);
    

    return 0;
}
