#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// BI-DIRECTIONAL Search

bool SearchElement(int Arr[],int iLength,int iNo)
{
    
    int iStart =0;
    int iEnd =0;
    bool bFlag = false;

   iStart=0;
   iEnd= iLength-1;

   while (iStart<=iEnd)
   {
    if ((Arr[iStart]==iNo) || (Arr[iEnd]==iNo))
    {
        bFlag = true;
        break;
    }
    iStart++;
    iEnd--;
    
   }
   return bFlag;
   
    
    
}
//time comlexity : o(N/2)-> WORST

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