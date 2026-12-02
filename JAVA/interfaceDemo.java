interface RBI
{
    int TaxRate = 30;
    public float Calculaterest();
}

class SBI Calculaterest()
{
    public float Calculaterest()
    {
        return 7.5f;
    }
}

class BOM implements RBI
{
    public float Calculaterest()
    {
        return 8.2f;
    }
}

class InterfaceDemo
{
    public static void main(String A[])
    {
        System.out.println("tax rate is :"+RBI.TaxRate);
        SBI sobj = new SBI();
        BOM bobj = new BOM();
        
    }
}