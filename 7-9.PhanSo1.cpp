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
 void nhap()
 {
 	cout<<"Nhap tu so :"<< endl;
	 cin>> tu;
do 
	 {
	 	cout<<"Nhap mau so:"<< endl; 
	 	cin>>mau; 
	if(mau==0)
	cout<<"Mau so phai khac 0!"<< endl; 
  }
  while (mau==0);
}
  void xuat() 
  {
  	cout<<tu<<"/"<<mau;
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
      PhanSo cong(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.mau + p.tu * mau;
        kq.mau = mau * p.mau;

        kq.rutGon();

        return kq;
    }

    PhanSo tru(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.mau - p.tu * mau;
        kq.mau = mau * p.mau;

        kq.rutGon();

        return kq;
    }

    PhanSo nhan(PhanSo p)
    {
        PhanSo kq;

        kq.tu = tu * p.tu;
        kq.mau = mau * p.mau;

        kq.rutGon();

        return kq;
    }

    PhanSo chia(PhanSo p)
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
    a.nhap();

    cout << "Nhap phan so b:\n";
    b.nhap();

    cout << "\na = ";
    a.xuat();

    cout << "\nb = ";
    b.xuat();

    PhanSo tong = a.cong(b);
    PhanSo hieu = a.tru(b);
    PhanSo tich = a.nhan(b);
    PhanSo thuong = a.chia(b);

    cout << "\n\na + b = ";
    tong.xuat();

    cout << "\na - b = ";
    hieu.xuat();

    cout << "\na * b = ";
    tich.xuat();

    cout << "\na / b = ";
    thuong.xuat();

    return 0;
}
	  
	  
	
