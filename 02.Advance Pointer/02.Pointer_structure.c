/*
    Author      : Kiran
    Description : 
    Date        : 2026-12-03
    File Name   : 

*/
struct Student
{
    int rollNo;
    float marks;
};

#include <stdio.h>

int main()
{
    struct Student s1 = {101, 85.5};
    struct Student *ptr = &s1;

    printf("----------------------------\n");

    printf("Roll Number = %d\n", s1.rollNo);
    printf("Marks = %.2f\n", s1.marks);

    printf("----------------------------\n");

    printf("Roll Number = %d\n", ptr->rollNo);
    printf("Marks = %.2f\n", ptr->marks);
    
   // printf("Roll Number = %d\n", ptr.rollNo);
   // printf("Roll Number = %d\n", ptr.marks);
    printf("----------------------------\n");

    printf("ptr %p  \n", (void *)ptr);
    printf("Address of s1 = %p  \n", (void*)&s1);
    printf("----------------------------\n");

/*
    *ptr means the actual structure variable stored
    at the memory address pointed to by ptr.

    In our example, ptr points to s1.
    Therefore, *ptr refers to s1.

    Once we dereference ptr using *ptr, we get
    the actual structure variable. Now we can use
    the dot (.) operator to access its members.

    (*ptr).rollNo means accessing the rollNo member
    of the structure variable pointed to by ptr.

    Result: 101

    Note:
    ptr->rollNo is a shorthand notation for
    (*ptr).rollNo. Both expressions give the same result.
*/    

    printf("Roll Number = %d\n", (*ptr).rollNo);

    printf("Marks = %.2f\n", (*ptr).marks);

    printf("Roll Number = %d\n", ptr->rollNo);
printf("----------------------------\n");


    return 0;
}