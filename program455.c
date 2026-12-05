#include <stdio.h>
#include <stdlib.h>

void Display()
{
   
   printf("jay ganesh...\n");
   Display();
   

}

int main()
{

    Display();
    
    
    return EXIT_SUCCESS;
}