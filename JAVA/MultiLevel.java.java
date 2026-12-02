
class Base
{
    public int A,B;

   
     public Base()
    {
        System.out.println("inside the base consrtuctor");
    }
    public void Fun()
    {
        System.out.println("inside base fun");
    }

}

class Derived extends Base     // class Derived : public base (in c++)
{
    public int X,Y;

    public Derived()
    {
        System.out.println("inside the derived constructor");    
    }
    public void Gun()
    {
        System.out.println("inside derived gun");

    }
}

class DerivedX extends Derived
{
    public int P,Q;
 
     public DerivedX()
    {
        System.out.println("inside the derivedX constructor");    
    }
    public void Sun()
    {
        System.out.println("inside derivedX gun");

    }

}

class MultiLevel
{
    public static void main(String A[])
    {
        System.out.println("inside  main method");

        Derived dobj = new Derived();

        dobj.Fun();
        dobj.Gun();
        dobj.Sun();
    }
}