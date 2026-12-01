#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>

bool Checkpallindrom(int Arr[],int iLength)
{
  
   int iStart = 0,iEnd=0;
   bool bFlag = false;

   iStart=0;
   iEnd=iLength-1;
   bFlag = true;

   while (iStart<iEnd)
   {
     if (Arr[iStart]!=Arr[iEnd])
     {
       bFlag= false;
       break;
     }
     
      iStart++;
   iEnd--;
   }
   return bFlag;
  
   
}

int main()
{

    int *ptr = NULL;
    int iSize = 0,iCnt = 0;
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
    bRet = Checkpallindrom(ptr,iSize);
    
   if (bRet==true)
   {
      printf("array is pallindrome\n");
   }
   else
   {
     printf("array is not  pallindrome\n");
   }
   
    
    free(ptr);
    
    
    return EXIT_SUCCESS;
}