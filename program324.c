#include <stdio.h>
#include <stdlib.h>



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
   

   //3- free the memory
   free(ptr);

   
    return EXIT_SUCCESS;
}