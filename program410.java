 import java.util.*;
 class program409
  {
    public static void main(String[] args) 
    {
        ArrayList <String> aobj = new ArrayList<String>(10);

        aobj.add("ppa");
        aobj.add("LB");
        aobj.add("python");
        aobj.add("lsp");
        aobj.add("angular");

            System.out.println(aobj);
            System.out.println(aobj.size());//5
            System.out.println(aobj.contains("lsp"));
            System.out.println(aobj.get(2));

            aobj.remove(2);

            System.out.println(aobj);
    }
    
}
