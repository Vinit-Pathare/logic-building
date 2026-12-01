#include <stdio.h>
#include <stdlib.h>

float  Average(int Arr[],int iLength)
    {

        int iCnt = 0;
        int iSum = 0;

        for (iCnt = 0;iCnt<iLength;iCnt++)
        {
            iSum = iSum + Arr[iCnt];
            
        }
        return (float)(iSum/(float)iLength);
    }

int  Summation(int Arr[],int iLength)
    {

        int iCnt = 0;
        int iSum = 0;

        for (iCnt = 0;iCnt<iLength;iCnt++)
        {
            iSum = iSum + Arr[iCnt];
            
        }
        return iSum;
    }

int main() 
{
   int *ptr = NULL;
   int iSize = 0,iCnt = 0;
   int iRet = 0;
   float fRet = 0.0f;
   

   printf("enter number of elements you want :\n");
   scanf("%d",&iSize);

   //1- allocate the memory
   ptr = (int *) malloc(sizeof(int)*iSize);

   //2- use the memory
   printf("enter the elements : \n");
   for (iCnt=0;iCnt<iSize;iCnt++)
   {
     scanf("%d",&ptr[iCnt]);
   }

   iRet = Summation(ptr,iSize);
   printf("addition of all elements : %d\n",iRet);

    fRet = Average(ptr,iSize);
   printf("average is  : %f\n",fRet);
   

   //3- free the memory
   free(ptr);

   
    return EXIT_SUCCESS;
}