/*
    WHY DO WE USE (*ptr).rollNo INSTEAD OF ptr.rollNo?
    -------------------------------------------------

    ptr is a structure pointer that stores the address of
    the structure variable s1.

    Remember:
        ptr = Address of s1
        *ptr = Actual structure variable s1

    If we write:

        ptr.rollNo;

    It is WRONG because ptr is a pointer variable.
    It contains only the address of the structure.
    It is not the actual structure variable.

    The dot (.) operator is used with an actual structure
    variable, not directly with a structure pointer.

    Therefore, we first need to dereference the pointer.

        (*ptr).rollNo;

    Step-by-step explanation:

    1. ptr contains the address of structure variable s1.

    2. *ptr dereferences the pointer.
       It accesses the actual structure variable stored
       at the address pointed to by ptr.

    3. Now (*ptr) represents the actual structure variable s1.

    4. We can now use the dot (.) operator to access
       its members.

       (*ptr).rollNo = s1.rollNo = 101

    IMPORTANT:
    ----------

    ptr.rollNo       -> WRONG (ptr is a pointer)
    (*ptr).rollNo    -> CORRECT
    ptr->rollNo      -> CORRECT

    The arrow (->) operator is a shorthand notation for
    (*ptr).member.

    Therefore:

        ptr->rollNo  is equivalent to  (*ptr).rollNo

*/

/*
    1. NORMAL POINTER:
       A normal pointer points to a normal variable
       such as int, float, char, etc.

       Example:
           int a = 10;
           int *ptr = &a;

           ptr  -> Gives the address of variable 'a'.
           *ptr -> Gives the value stored in 'a' (10).


    2. STRUCTURE POINTER:
       A structure pointer points to a structure variable.

       Example:
           struct Student s1 = {101, 85.5};
           struct Student *ptr = &s1;

           ptr           -> Gives the address of structure 's1'.
           *ptr          -> Refers to the complete structure 's1'.
           ptr->rollNo   -> Accesses rollNo member (101).
           ptr->marks    -> Accesses marks member (85.5).


    IMPORTANT:
    ----------
    In both cases, the pointer stores a memory address.

    The difference is the type of variable the pointer points to.

    A normal pointer accesses the value of a normal variable
    using the dereference (*) operator.

    A structure pointer can access individual structure
    members using the arrow (->) operator.

    ptr->member is equivalent to (*ptr).member.
*/
