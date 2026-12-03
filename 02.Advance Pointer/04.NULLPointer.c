
/*
    Author      : Kiran
    Description : 
    Date        : 2026-12-03
    File Name   : 

*/

/*
Why do we use NULL?
Sometimes we declare a pointer but do not yet have an object to point to.
Instead of leaving it uninitialized, we initialize it to NULL.
*/
#include <stdio.h>
#include <stdlib.h>


int main()
{
    int *p = NULL;
    if (p == NULL)
    {
        printf("No memory address assigned");
    }
}