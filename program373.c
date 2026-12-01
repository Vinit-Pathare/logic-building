#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Linear Search
bool SearchElement(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = iLength-1 ; iCnt>=0;iCnt--)
    {
        
        
            if (Arr[iCnt]==iNo)
            {
                
                bFlag =  true; //bad programming
                break; //EARLY EXIT
            }
            
        
        
    }
    return bFlag;
    
    
}
//time comlexity : o(N)

int main()
{

    int *ptr = NULL;
    int iSize = 0,iCnt = 0,iValue = 0;
    bool bRet = false;

    printf("enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize*sizeof(int));
    if (NULL == ptr)   
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }
    printf("enter elements : \n");
    for (iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    printf("enter the number you want to search :\n");
    scanf("%d",&iValue);

    bRet = SearchElement(ptr,iSize,iValue);
    if (bRet==true)
    {
       printf("ELEMENT IS PRESENT\n");
    }
    else
    {
        printf("there is no such element");
    }
    
     
    
    free(ptr);
    
    
    return EXIT_SUCCESS;
}