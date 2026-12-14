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
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if (*First == NULL)
    {
        *First = newn;
    }
    else
    {
        newn->next = *First;
        *First = newn;
    }
    
}

void InsertLast(PPNODE First,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if (*First == NULL)
    {
        *First = newn;
    }
    else
    {
        temp = *First;
        
        while (temp->next !=NULL)
        {
            temp = temp ->next;
        }
        temp->next = newn;
    }
}

void DeleteFirst(PPNODE First)
{
    PNODE temp = NULL;
    if (*First == NULL) //if LL IS EMPTY
    {
        return;
    }
    else if((*First)->next == NULL) //IF LL CONTAINS 1 NODE
    {
        free(*First);
        *First = NULL;
    }
    else                            //iF LL contains more than 1 node
    {
        temp = *First;

        *First = (*First)->next;
        free(temp);
    }
}

void DeleteLast(PPNODE First) 
{
    PNODE temp = NULL;
     if (*First == NULL) //if LL IS EMPTY
    {
        return;
    }
    else if((*First)->next == NULL) //IF LL CONTAINS 1 NODE
    {
        free(*First);
        *First = NULL;
    }
    else                            //it LL contains more than 1 node
    {
        temp = *First;

        while (temp->next->next !=NULL)
        {
            temp=temp->next;
        }

        free(temp->next);
        temp->next = NULL;
        
    }
}

void Display(PNODE First)
{
    printf("elemlents of the linklist are : \n");

    while (First != NULL)
    {
        printf("|%d |->",First->data);
        First = First ->next;
    }
    printf("NULL\n");
    
}

int Count(PNODE First)
{
    int iCount = 0;
     while (First != NULL)
    {
        iCount++;
        First = First ->next;
    }
    return iCount;
}

void InsertAtPos(PPNODE First,int iNo,int iPos)
{
    
}

void DeleteAtPos(PPNODE First,int iPos)
{

}



int main()
{
    PNODE head = NULL;
    int iRet =0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);
    printf("number of nodes are : %d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);

    iRet = Count(head);
    printf("number of nodes are : %d\n",iRet);

    DeleteFirst(&head);

     Display(head);

    iRet = Count(head);
    printf("number of nodes are : %d\n",iRet);

    DeleteLast(&head);

     Display(head);

    iRet = Count(head);
    printf("number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}