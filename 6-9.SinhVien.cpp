#include<iostream>
#include<string>
using namespace std;
class SinhVien
{
	private:
	string hoTen;
	int namSinh;
	float diem[4];
	public:
	void nhap();
	void xuat(); 
	float diemTrungBinh();
	 float getDiem(int i);
	 bool thiTotNghiep(); 
 };
 void SinhVien::nhap()
 {
 	cout<<"Nhap ho ten sinh vien:"<< endl;
	 getline(cin,hoTen);
	 cout<<"Nhap nam sinh sinh vien:"<<endl;
	 cin>>namSinh;
	 cout<<"Nhap diem 4 mon:"<<endl;
	 for( int i=0; i<4;i++)
	 {
	 	cout<<"Ðiem mon "<<i+1<<":"; 
	 	cin>>diem[i]; 
	  } 
	  cin.ignore();
  } 
  void SinhVien::xuat() 
  {
  	cout<<"Ho ten sinh vien:"<<hoTen<<endl;
	  cout<<"Nam sinh sinh vien:"<<namSinh<<endl; 
	  cout<<"Diem 4 mon:"<< endl;
	  for(int i=0; i<4; i++)
	  {
	  	cout<<diem[i]<<" "; 
	   }
	   cout<<endl; 
	   cout<<"Diem trung binh"<<diemTrungBinh()<<endl; 
  }
  float SinhVien::diemTrungBinh()
  {
  	float tong=0;
	  for( int i=0; i<4;i++)
	  {
	  	tong+=diem[i]; 
	   } 
	   return tong/4; 
   } 
   float SinhVien::getDiem(int i)
   {
   	return diem[i]; 
	} 
	bool SinhVien::thiTotNghiep()
	{
		for( int i=0;i<4;i++)
		{
			if(diem[i]<5)
			{
				return false; 
			 } 
		 } 
		 if(diemTrungBinh()>7)
		 {
		 	return true; 
		  } 
		  return false; 
	}
	int main()
	{
		int n;
		cout<<"Nhap so sinh vien::";
		cin>>n;
		cin.ignore();
		SinhVien ds[100];
		for(int i=0;i<n;i++)
		{
			cout<<"Nhap sinh vien thu"<<i+1<<":"<<endl;
			ds[i].nhap(); 
		 } 
		 for(int i=0; i<n; i++) 
		 {
		 	cout<<"Sinh Vien"<<i+1<<":"<<endl;
			 ds[i].xuat(); 
		 }
		 cout<<"Danh sach sinh vien phai thi tot nghiep:"<<endl;
		  for (int i = 0; i < n; i++)
    {
        if (ds[i].thiTotNghiep())
        {
            ds[i].xuat();
	}
	 }
	 return 0; 
}
