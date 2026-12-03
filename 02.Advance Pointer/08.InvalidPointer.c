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
    Invalid Pointer
    An invalid pointer is a pointer that cannot safely be used for the intended operation.
    Examples include:
    - An uninitialized pointer.
    - A pointer that refers to released memory.
    - A pointer outside the valid array range.
    - A pointer that is incorrectly aligned for the object type.
*/

int main()
{
    int arr[3] = {10, 20, 30};

    int *p = &arr[3];

    // printf("%d", *p);  // Invalid dereference
    /*
    Incorrectly Aligned Pointer
    A pointer is called an incorrectly aligned pointer
    (misaligned pointer) when it points to a memory address
    that does not satisfy the alignment 
    requirements of the data type it points to.
    */
    char arr[10];

    int *ptr = (int *)(arr + 1);

    *ptr = 100;  // Undefined Behavior

    printf("%d", *ptr);

    return 0;

    /*
        Suppose the starting address of arr is 1000.
        - arr points to address 1000.
        - arr + 1 points to address 1001.
        - We convert this address into an int * pointer.
        - Now, ptr attempts to access an integer at address 1001.
        If int requires 4-byte alignment, its address should be divisible by 4 (such as 1000, 1004, 1008).

        Address 1001 does not satisfy this requirement.

        Therefore, dereferencing this pointer results in Undefined Behavior in C.   
    
    */


        //int arr[5];
        int *ptr1 = &arr[0];
        *ptr1 = 100;
        printf("%d", *ptr1);
    /*
        int arr[5] creates an integer array.
        The compiler automatically ensures that the array is properly aligned for int.
        ptr stores the address of the first integer.
        *ptr = 100 stores the value 100 at that memory location.
    */
}
