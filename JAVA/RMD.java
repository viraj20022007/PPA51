
class Base
{
    public int A,B;

    public void Fun()
    {
        System.out.println("inside base fun");
    }    
    public void Gun()
    {
        System.out.println("inside base gun");
    }
    public void Sun()
    {
         System.out.println("inside base sun"); 
    }
    public void Run()
    {
        System.out.println("inside base fun");
    }

    class Derived extends Base
    {
        public int X,Y;
        public void Fun()
        {    System.out.println("inside derivd Fun");}
        public void Sun()
        {    System.out.println("inside derivd Sun");}
        public void Mun()
        {    System.out.println("inside derivd Mun");}
        public void Bun()
        {    System.out.println("inside derivd Bun");}
        
    }
}

class RMD
{
    public static void main(String A[])
    {
        Base bobj = new Derived(); // upcasting

        bobj.Fun();     // DERIVED FUN
        bobj.Gun();     //BASE GUN
        bobj.Sun();     //DERIVED SUN
        bobj.Run();     //BASE RUN
        //bobj.Mun();     //ERROR
        //bobj.Bun();     //ERROR
    }
}    