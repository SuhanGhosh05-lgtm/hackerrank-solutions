
Complex operator+(Complex x, Complex y)
{
    Complex result;
    result.a = x.a + y.a;
    result.b = x.b + y.b;
    return result;
}

ostream& operator<<(ostream &out, Complex c)
{
    out << c.a << "+i" << c.b;
    return out;
}
//Overload operators + and << for the class complex
//+ should add two complex numbers as (a+ib) + (c+id) = (a+c) + i(b+d)
//<< should print a complex number in the format "a+ib"

