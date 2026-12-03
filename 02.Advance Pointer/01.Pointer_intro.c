/*
    Author      : Kiran
    Description : 
    Date        : 2026-12-03
    File Name   : 

*/

#include <stdio.h>

int main()
{
    int a = 10;

    int *p = &a;
    int **q = &p;

   printf("&a = %p   \n", &a);
   printf("p = %p   \n", p);
    printf("*q = %p   \n", *q);
printf("----------------------------\n");
    printf("&q  = %p   \n", &q);
    printf("q  = %p   \n", q);
    printf("*q = %p   \n", *q);
    printf("**q = %d   \n", **q);
printf("----------------------------\n");

    printf("a  = %d   \n", a);
    printf("*p  = %d   \n", *p);
    printf("**q  = %d   \n", **q);
printf("----------------------------");
}