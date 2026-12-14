#include <stdio.h>
#include <stdlib.h>
#pragma pack(1)
                                                                            
 typedef struct node
{
    int data; 
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE First,int iNo)
{
    
}

void InsertLast(PPNODE First,int iNo)
{
    
}




int main()
{
    PNODE head = NULL;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
   
    return EXIT_SUCCESS;
}