#include<iostream>
#include<math.h> 
using namespace std;

class SP1
{
	protected:
		float phanThuc;
		float phanAo;
		
	public:
		// Ham tao
		SP1()
		{
			phanThuc=0;
			phanAo=0;
		}
		
		// Nhap so phuc
		void nhap()
		{
			cout<<"Nhap phan thuc: ";
			cin>>phanThuc;
			
			cout<<"Nhap phan ao: ";
			cin>>phanAo;
		}
		
		// In so phuc
		void in()
		{
			if(phanAo>=0)
			{
				cout<<phanThuc<<" + "<<phanAo<<"i"<<endl;
			}
			else
			{
				cout<<phanThuc<<" - "<<-phanAo<<"i"<<endl;
			}
		}
		
		// Tinh module
		float module()
		{
			return sqrt(phanThuc*phanThuc + phanAo*phanAo);
		}
};

class SP2: public SP1
{
	public:
		// Nap chong toan tu =
		SP2 operator=(SP2 p)
		{
			this->phanThuc=p.phanThuc;
			this->phanAo=p.phanAo;
			
			return *this;
		}
		
		// Nap chong toan tu >
		bool operator>(SP2 p)
		{
			return module()>p.module();
		}
};

int main()
{
	int n;
	
	cout<<"Nhap so luong so phuc: ";
	cin>>n;
	
	SP2 ds[10];
	
	// Nhap danh sach
	for(int i=0;i<n;i++)
	{
		cout<<"\nNhap so phuc thu "<<i+1<<":"<<endl;
		ds[i].nhap();
	}
	
	// Sap xep giam dan theo module
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(ds[j]>ds[i])
			{
				SP2 tg;
				
				tg=ds[i];
				ds[i]=ds[j];
				ds[j]=tg;
			}
		}
	}
	
	// In danh sach
	cout<<"\nDANH SACH SO PHUC SAU KHI SAP XEP GIAM DAN:"<<endl;
	
	for(int i=0;i<n;i++)
	{
		cout<<"\nSo phuc thu "<<i+1<<": ";
		ds[i].in();
		
		cout<<"Module = "<<ds[i].module()<<endl;
	}
	
	return 0;
}
