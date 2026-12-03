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
    Dangling Pointer
    A dangling pointer is a pointer that refers to an object whose lifetime has already ended.
*/

int main()
{
    int *p = malloc(sizeof(int));

    if (p == NULL)
        return 1;

    *p = 50;

    free(p);

    return 0;

    /*
        Initially, memory is allocated dynamically.
        The pointer p points to that allocated memory.
        The allocated memory is released.
        The pointer variable p still contains the old address.
        It must not be dereferenced anymore.        
    */
    /*
        How to prevent dangling pointers?
        We can clear the pointer after freeing it.
    */
        //free(p);
        p = NULL;


}