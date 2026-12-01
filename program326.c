#include <stdio.h>
#include <stdlib.h>

void Display(int Arr[],int iLength)
    {

        int iCnt = 0;

        printf("elements of the array are : \n");

        for (iCnt = 0;iCnt<iLength;iCnt++)
        {
            printf("%d\n",Arr[iCnt]);
        }
    }

int main() 
{
   int *ptr = NULL;
   int iSize = 0,iCnt = 0;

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

   Display(ptr,iSize);
   

   //3- free the memory
   free(ptr);

   
    return EXIT_SUCCESS;
}