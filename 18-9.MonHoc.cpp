#include<iostream>
#include<string>
using namespace std;

class monHoc
{
protected:
	string tenMH;
	float CC;
	float KT;
	float DT;
public:
	//ham tao khong doi 
	monHoc()
	{
		tenMH="", CC, KT,DT=0; 
	} 
	 //ham tao co doi 
	 monHoc( string tenMH, float CC, float KT, float DT)
	{
	 	this->CC=CC;
		this->KT=KT;
		this->DT=DT;
		this->tenMH=tenMH;
	}
    void nhap()
	  {
	  	    cout<<"Nhap ten mon hoc: ";
			getline(cin,tenMH);	
			cout<<"Nhap DIEM CC: ";
			cin>>CC;
			cout<<"Nhap DIEM KT: ";
			cin>>KT;
			cout<<"Nhap DIEM DT: ";
			cin>>DT;
			cin.ignore(); }
	void xuat()
		{
			cout<<"Ten mon hoc: "<<tenMH<<endl;
			cout<<"Diem CC: "<<CC<<endl;
			cout<<"Diem KT: "<<KT<<endl;
			cout<<"Diem DT: "<<DT<<endl;
		}
			float getCC()
			{
			return CC; 
			}
			float getKT()
			{
			return KT; 
			} 
};
 class sinhVien: public monHoc 
 {
 	private:
	 string hoten;
	 string lop;
	 string msv;
	 
	public: 
	 
	void nhap()
		{
			cin.ignore();
			monHoc::nhap(); 
			cout<<"Nhap ho ten: ";
			cin>>hoten;
			cout<<"Nhap lop: ";
			cin>>lop;
			cout<<" Nhap ma sinh vien:";
			cin>>msv; 
		}
	void xuat()
		{
			monHoc::xuat(); 
			cout<<"Ho ten: "<<hoten<<endl;
			cout<<"Lop: "<<lop<<endl;
			cout<<"Ma sinh vien:"<<msv<< endl; 
		}
		string gethoten()
		{ return hoten; 
		}
		string getlop()
		{ return lop; 
		} 
		 string getmsv()
		{return msv; 
		}
		
 };
 int main()
{
 	int n;
 	cout<<"\nNhap so luong sinh vien:\n";
 	cin>>n;
 	sinhVien ds[100];
 	for(int i=0;i<n;i++)
	{
		cout<<"\nNhap sinh vien thu "<<i+1<<":"<<endl;
		ds[i].nhap();
	}
//SInh vien bi cam thi	
	bool camThi = false;
	 	for(int i=0;i<n;i++)
	{
	if (ds[i].getCC() <5 || ds[i].getKT()== 0)
	{
		cout<<"\nSINH VIEN BI CAM THI\n";
		ds[i].xuat();
		camThi= true; 
	} 
    }
 return 0;
}
