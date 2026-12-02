class ObjectDemo6
{
    public static void main(String A[])
    {
        String s1 = "marvellous";
        String s2 = new String("marvellous");

        is(s1==s2)
        {
            System.out.println("strings are equal");
        }
        else
        {
            System.out.println("strings are diffrent");
        }
        if(s1.equals(s2))
        {
            System.out.println("strings are equal");
        }
        else
        {
            System.out.println("strings are diffrent");
        }
    }
     
}