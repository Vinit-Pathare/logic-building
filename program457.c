#include <stdio.h>
#include <stdlib.h>

void Display()
{
   auto int iCnt = 0;
   
   printf("jay ganesh...%d\n",iCnt);
   iCnt++;
   Display();
   

}

int main()
{

    Display();
    
    
    return EXIT_SUCCESS;
}