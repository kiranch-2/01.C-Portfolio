#include <stdio.h>

struct Student
{
    int rollNo;
    float marks;
};

void update(struct Student *ptr)
{
    ptr->marks = 95.0;
     (*ptr).rollNo = 102;
}

int main()
{
    struct Student s1 = {101, 85.5};

    update(&s1);

    printf("Updated Marks = %.2f \n", s1.marks);
     printf("Updated Roll No = %d", s1.rollNo);

    return 0;
}