#include<iostream>
#include<string>
using namespace std;

class nguoi
{
	protected:
		string hoten;
		int nsinh;
	public:
		///ham tao khong doi 
		nguoi()
		{hoten="", nsinh=0;
		 } 
		 //ham tao co doi (nap chong) 
		 nguoi(string hoten, int nsinh)
		 {
		 	this->hoten =hoten;
			 this ->nsinh=nsinh; 
		  } 
		void nhap()
		{
			cout<<"Nhap hoten: ";
			getline(cin,hoten);
			
			cout<<"Nhap nsinh: ";
			cin>>nsinh;
			cin.ignore(); 
		}
		
		void xuat()
		{
			cout<<"Ho ten: "<<hoten<<endl;
			cout<<"Nam sinh: "<<nsinh<<endl;
		}
		string gethoten()
		{
			return hoten; 
		 } 
};

class SinhVien: public nguoi
{
	private:
		string msv;
		float dtb;
	public:
		//lop con sinh vien khong duoc ke thua ham tao cua nguoi ma phai goi lai
		//ham tao khong doi 
		SinhVien(): nguoi(){
		} 
		//goi lai ham tao co doi cua nguoi 
		SinhVien(string hoten, int nsinh, string msv,float dtb): nguoi(hoten, nsinh){
			this->msv=msv;
			this->dtb=dtb; 
		} 
		void nhap()
		{
			cin.ignore();
			
			nguoi::nhap(); // goi nhap cua lop nguoi
			
			cout<<"Nhap msv: ";
			cin>>msv;
			
			cout<<"Nhap dtb: ";
			cin>>dtb;
		}
		
		void xuat()
		{
			nguoi::xuat(); // goi xuat cua lop nguoi
			
			cout<<"Ma sinh vien: "<<msv<<endl;
			cout<<"Diem trung binh: "<<dtb<<endl;
		}
		
		string getmsv()
		{
			return msv;
		}
};

int main()
{
	int n;
	cout<<"Nhap so luong sinh vien: ";
	cin>>n;
	
	SinhVien ds[100];
	
	// Nhap danh sach sinh vien
	for(int i=0;i<n;i++)
	{
		cout<<"\nNhap sinh vien thu "<<i+1<<":"<<endl;
		ds[i].nhap();
	}
	//Nhap thong tin tim kiem
	string tuKhoa;
	cin.ignore(); 
	cout<<"\nNhap ma sinh vien hoac ho ten can tim: ";
	getline(cin, tuKhoa);
	bool timThay = false;
	//Tim kiem 
	 	for(int i=0;i<n;i++)
	{if (ds[i].getmsv() == tuKhoa || ds[i].gethoten()== tuKhoa)
	{
		cout<<"\nSINH VIEN TIM THAY\n";
		ds[i].xuat();
		timThay= true; 
	 }
}
//Khong tim thay 
if( !timThay){
	cout<<"\nKhong tim thay sinh vien!\n"; 
}
return 0;
}

