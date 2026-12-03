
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
Wild Pointer : pointer that has not been initialized with a valid address.
*/

int main()
{
    int *p;
    *p = 100;
/*
    What is wrong here?
    We declared a pointer but did not assign a valid address to it.
    The pointer may contain an indeterminate value
    We are attempting to access an unknown memory location.
    This can cause undefined behavior, including a program crash.
    */

    /*
    How can we prevent wild pointers?
    Always initialize pointers.
    */
    int *q = NULL;
    //Then assign a valid address before dereferencing.
    int a = 100;
    p = &a;
    *p = 200;
}