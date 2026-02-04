#include<iostream>
using namespace std;
int main(){
string name;
int registration;
int sem;
cout<<"Enter full name: ";
getline(cin,name);
cout<<"Enter Registration number: ";
cin>>registration;
//cin.ignore();
cout<<"Enter Semester:: ";
cin>>sem;
cout<<"\nStudent Information"<<endl;
cout<<"Name: "<<name<<endl;
cout<<"Registration: "<<registration<<endl;
cout<<"Semester: "<<sem<<endl;
return 0;}