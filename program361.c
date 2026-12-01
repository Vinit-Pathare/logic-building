#include <stdio.h>
#include <stdlib.h>

int main()
{

    int *ptr = NULL;
    int iSize = 0,iCnt = 0;

    printf("enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize*sizeof(int));
    if (NULL == ptr)   //Issue resolve
    {
        printf("Error : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }
    printf("enter elements : \n");
    for (iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    //function call

    free(ptr);
    
    
    return EXIT_SUCCESS;
}