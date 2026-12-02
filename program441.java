import java.util.*;



class program441
{
   public static void main(String A[])
   {
        //non synchronised
      HashMap<Integer,String> hobj = new HashMap<Integer,String>();

    hobj.put(11,"Amit");
    hobj.put(12,"Sager");
    hobj.put(13,"Rohit");
    hobj.put(14,"Pooja");
    hobj.put(13,"Rohit");//duplicate key
      
    System.out.println(hobj);
   }
}