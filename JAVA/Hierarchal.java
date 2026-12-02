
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

class DerivedX extends Base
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

class Hierarchal

{
    public static void main(String A[])
    {
        System.out.println("inside  main method");

        Derived dobj1= new Derived();
        DerivedX dobj2 = new DerivedX();

        dobj1.Fun();
        dobj1.Gun();

        dobj2.Fun();
        dobj2.Sun();
    }
}