#include <stdio.h>
#include <stdlib.h>

int CountFreq(int Arr[],int iLength,int iNo)
{
    int iCnt = 0, iCount=0;

    for(iCnt = 0; iCnt<iLength;iCnt++)
    {
        
        {
            if (Arr[iCnt]==iNo)
            {
                iCount++;
            }
            
        }

        
    }
   return iCount;
    
}

int main()
{

    int *ptr = NULL;
    int iSize = 0,iCnt = 0,iRet = 0,iValue = 0;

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

    iRet = CountFreq(ptr,iSize,iValue);
    printf("freq is :%d\n",iRet);

    
    free(ptr);
    
    
    return EXIT_SUCCESS;
}