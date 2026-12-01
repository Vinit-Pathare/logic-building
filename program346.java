 import java.util.Scanner;
 
 class program346
{



  public static float  Average(int Arr[])
    {
        int iCnt = 0,iSum = 0;

        for(iCnt=0;iCnt<Arr.length;iCnt++)
        {
            iSum =( iSum + Arr[iCnt]);
        }
        return (float)iSum/(float)Arr.length;
    }

    public static int  Summation(int Arr[])
    {
        int iCnt = 0,iSum = 0;

        for(iCnt=0;iCnt<Arr.length;iCnt++)
        {
            iSum =( iSum + Arr[iCnt]);
        }
        return iSum;
    }

    public static void main(String[] args) 
    {
        
        
        int iCnt = 0,iSize = 0,iRet = 0;
        float fRet = 0.0f;
        int ptr[]=null;
        Scanner scanner = null;

        scanner = new Scanner(System.in);

        System.out.println("enter the number of elements : ");
        iSize = scanner.nextInt();

        //step 1 allocate the memory
        ptr = new int[iSize];

       

        //step 2 use the memory
        System.out.println("enter the elements :");

        for(iCnt=0;iCnt<ptr.length;iCnt++)
        {
            ptr[iCnt] = scanner.nextInt();
        }
        System.out.println("elements of an array are :");
        for(iCnt=0;iCnt<ptr.length;iCnt++)
        {
            System.out.println(ptr[iCnt]);
        }

        iRet = Summation(ptr);
        System.out.println("addition is"+iRet);

        fRet = Average(ptr);
        System.out.println("addition is"+fRet);
            
        
        //step 3 Deallocate the memory
        scanner = null;
        ptr = null;

        System.gc();
    }
}
    
