#include<iostream>
using namespace std;
class Student{
    public:
    string name;
   int roll_no;
   int marks;
  void getdata (string a,int b,int c){
name=a;
roll_no=b;
marks=c;
   }
   void setdata (){
    cout<<name<<endl;
    cout<<roll_no<<endl;
    cout<<marks<<endl;
   }
};
int main(){
string name;
int roll_no,marks;
int n;
cout<<"Enter no. of students: ";
cin>>n;
cin.ignore();
for(int i=1; i<=n; i++){
Student si;
cout<<"Enter name of student "<<i<<": ";
getline(cin,name);
cout<<"Enter roll_no of student "<<i<<": ";
cin>>roll_no;
cout<<"Enter marks of student "<<i<<": ";
cin>>marks;
cin.ignore();
si.getdata(name,roll_no,marks);
si.setdata();
}
return 0;
}