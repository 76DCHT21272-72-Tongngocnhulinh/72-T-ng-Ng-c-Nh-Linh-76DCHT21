#include<iostream>
#include<string>
using namespace std;
class SinhVien
{
	private:
	string hoTen;
	int namSinh;
	float diem[5];
	public:
	void nhap();
	void xuat(); 
	float diemTrungBinh();
	 float getDiem(int i);
 };
 
 void SinhVien:: nhap()
 {
	 cout <<"Nhap ho ten sinh vien: "<<endl;
	 getline(cin, hoTen);
	 cout<<"Nhap nam sinh sinh vien: "<<endl;
	 cin>>namSinh; 
	 cout<<"Nhap diem 5 mon:"<< endl;
	 for( int i=0; i<5; i++)
	 {
	 	cout<<"Diem mon "<< i+1<<":";
		 cin>>diem[i]; 
	  } 
	  cin.ignore(); 
  } 
  
  void SinhVien :: xuat()
  {
	  cout<<"Ho ten sinh vien: "<<hoTen<<endl;
	  cout<<"Nam sinh sinh vien: "<<namSinh<<endl;
	  cout<<"Diem 5 mon: "; 
	  	 for( int i=0; i<5; i++)
	 {
	 	cout<<diem[i]<<" ";
	  } 
	  cout<<endl;
	  cout<<"Diem trung binh: "<< diemTrungBinh()<<endl; 
   } 
   float SinhVien::diemTrungBinh()
   {
   	float tong=0;
	   for(int i=0;i<5;i++)
	   { 
	   tong+=diem[i]; 
		} 
		return tong/5; 
	} 
	float SinhVien::getDiem(int i)
	{
		return diem[i]; 
	 } 
	int main()
	{
		int n;
		cout<<"Nhap so luong sinh vien:";
		cin>>n;
		cin.ignore();
		SinhVien ds[100];
		for(int i=0; i<n;i++) 
		{
		cout<<"Nhap sinh vien thu "<<i+1<<"\n";
		ds[i].nhap(); 
	 } 
	 for(int i=0; i<n;i++){
	 	cout<<"\nSinh vien "<<i+1<<" \n";
		 ds[i].xuat(); 
	 } 
	 cout<<"Danh sach sinh vien phai thi lai:"<<endl;
	  	for(int i=0; i<n;i++) 
	  	{ bool cothilai=false;
		  	for(int j=0; j<5;j++) 
			  {
			  	if(ds[i].getDiem(j)<5)
				  {
				  	cothilai=true; 
				   } 
			   }
		if(cothilai)
		{
			cout<<"Sinh vien "<< i+1<<" phai thi lai.\n"; 
			   	 for (int j = 0; j < 5; j++)
            {
                if (ds[i].getDiem(j) < 5)
                {
                    cout << "Mon " << j + 1 << " - Diem: " << ds[i].getDiem(j) << endl;
                }
			} 
	    }
	}
	return 0;
}
