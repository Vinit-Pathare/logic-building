#include <stdio.h>                                                                    
#include <stdlib.h>      

 struct node
    {
        int data;
        struct node *lchild;
        struct node *rchild;


    };

    typedef struct  node NODE;
    typedef struct  node *PNODE;
    typedef struct  node **PPNODE;
   
void Insert(PPNODE first,int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    
    newn= (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if (*first == NULL) //tree is empty
    {
        *first = newn;
    }
    else       // tree contains atleast one node
    {
        temp = *first;

        while (1)
        {
            if (iNo == temp->data)    //duplicate element
            {
                printf("Unable to insert : Duplicate element\n");
                free(newn);
                break;
            }
            else if (iNo <temp->data)  // data is smaller
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
            else if (iNo > temp->data)   // data is bigger
            
            {
                
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            
            
            
        }
        
    }
    
}

int main()
{
    PNODE head = NULL;

    Insert(&head,21);
    Insert(&head,11);
    Insert(&head,51);

   
    return EXIT_SUCCESS;
}