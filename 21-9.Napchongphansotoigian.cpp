#include<iostream>
#include<math.h> 
using namespace std;
class PS1
{
	protected:
	int ts;
	int ms; 
	public:
	void nhap(){
		cout<<"Nhap tu so:"; cin>>ts;
		do {
			cout<<"Nhap mau so:"; cin>>ms; 
		}
		while( ms==0);
	}
 void in(){
  toigian();
 	if(ms<0){
 		ts=-ts;
		 ms=-ms; 
	 }
	 cout<<ts<<"/"<<ms<<endl; 
 }
 void toigian(){
 	 int a=abs(ts), b=abs(ms);
 	 while (b!=0)
	  {
	  	int r=a%b;
		  a=b;
		  b=r; 
	   }
	   int uc=a;
	   ts=ts/uc;
	   ms=ms/uc; 
 }
};
class PS2: public PS1{
	public:
	PS2 operator =( PS2 p)
	{
		this->ts=p.ts;
		this->ms=p.ms;
		return *this; 
	}
		bool operator>(PS2 p)
		{
			return ts*p.ms > p.ts*ms;
		} 
}; 
int main(){
	int n;
	cout<<"Nhap so luong phan so:";
	cin>>n;
		PS2 ds[10];
	
	// Nhap danh sach
	for(int i=0;i<n;i++)
	{
		cout<<"\nNhap phan so thu "<<i+1<<":"<<endl;
		ds[i].nhap();
		ds[i].toigian();
	}
	
	// Sap xep giam dan
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(ds[j]>ds[i])
			{
				PS2 tg;
				
				tg=ds[i];
				ds[i]=ds[j];
				ds[j]=tg;
			}
		}
	}
	
	// Xuat danh sach
	cout<<"\nDANH SACH PHAN SO SAU KHI SAP XEP GIAM DAN:"<<endl;
	
	for(int i=0;i<n;i++)
	{
		cout<<"\nPhan so thu "<<i+1<<": ";
		ds[i].in();
	}
	
	return 0;
}
