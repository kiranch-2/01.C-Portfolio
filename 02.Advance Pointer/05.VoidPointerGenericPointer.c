/*
    Author      : Kiran
    Description : 
    Date        : 2026-12-03
    File Name   : 

*/


#include <stdio.h>
#include <stdlib.h>

/*
A void pointer is also called a generic pointer.
It is a pointer that can store the address of an object of any data type.
*/

void display(void *p, char type)
{
    if (type == 'i')
        printf("%d   \n", *(int *)p);

    else if (type == 'f')
        printf("%f    \n", *(float *)p);

    else if (type == 'c')
        printf("%c     \n", *(char *)p);
}

int main()
{
    int a = 10;
    float b = 20.5;
    char c = 'A';

    void *p;

    p = &a;
    p = &b;
    p = &c;
/*
Why do we need a void pointer?
Suppose we want to create a function that can
accept different data types.
Instead of writing separate functions for integers,
 floats and characters, we can use a generic pointer.
*/

    display(&a, 'i');
    display(&b, 'f');
    display(&c, 'c');



    
}