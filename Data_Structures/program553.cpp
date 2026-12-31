#include<iostream>
using namespace std;

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE;



#pragma pack(1)
class DoublyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCL()
        {
            cout<<"Object created succesfully\n";
            
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {}

        void InsertLast(int iNo)
        {}

        void InsertAtPos(int iNo, int iPos)
        {}

        void DeleteFirst()
        {}

        void DeleteLast()
        {}
        
        void DeleteAtPos(int iPos)
        {}
        
        void Display()
        {}

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyCL obj;


    return EXIT_SUCCESS;
}