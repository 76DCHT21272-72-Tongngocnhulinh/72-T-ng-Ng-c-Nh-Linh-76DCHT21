#include<iostream>
#include<string>
using namespace std;
class PhanSo 
{
	private:
	int tu;
	int mau; 
public:
PhanSo()
{
	tu=0;
	mau=1; 
 } 
 PhanSo(int t, int m)
 {
 	tu=t;
	 mau=m; 
  } 
  ~PhanSo()
  {
   } 
    int UCLN( int a, int b)
  {
    if (a < 0)
            a = -a;

        if (b < 0)
            b = -b;

        while (b != 0)
        {
            int r = a % b;
            a = b;
            b = r;
        }
        return a; 
	}
 void rutGon()
    {
        int ucln = UCLN(tu, mau);

        tu = tu / ucln;
        mau = mau / ucln;

        if (mau < 0)
        {
            tu = -tu;
            mau = -mau;
        }
    }
     // Nap chong >>
    friend istream& operator>>(istream& in, PhanSo& p)
    {
        cout << "Nhap tu so: ";
        in >> p.tu;

        do
        {
            cout << "Nhap mau so: ";
            in >> p.mau;

            if (p.mau == 0)
                cout << "Mau so phai khac 0!\n";

        } while (p.mau == 0);

        return in;
    }

    // Nap chong <<
    friend ostream& operator<<(ostream& out, PhanSo p)
    {
        out << p.tu << "/" << p.mau;

        return out;
    }

    // Nap chong +
    PhanSo operator+(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.mau + p.tu * mau;
        kq.mau = mau * p.mau;

        kq.rutGon();

        return kq;
    }

    // Nap chong -
    PhanSo operator-(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.mau - p.tu * mau;
        kq.mau = mau * p.mau;

        kq.rutGon();

        return kq;
    }

    // Nap chong *
    PhanSo operator*(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.tu;
        kq.mau = mau * p.mau;

        kq.rutGon();

        return kq;
    }

    // Nap chong /
    PhanSo operator/(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.mau;
        kq.mau = mau * p.tu;

        kq.rutGon();

        return kq;
    }
};

int main()
{
    PhanSo a, b;

    cout << "Nhap phan so a:\n";
    cin >> a;

    cout << "Nhap phan so b:\n";
    cin >> b;

    cout << "\na = " << a;
    cout << "\nb = " << b;

    cout << "\n\na + b = " << a + b;
    cout << "\na - b = " << a - b;
    cout << "\na * b = " << a * b;
    cout << "\na / b = " << a / b;

    return 0;
}
