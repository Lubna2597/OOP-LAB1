#include<iostream>
using namespace std;
int sum(int arr[],int size){
    int sum=0;
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
return sum;}
int main(){
     int size;
    cout<<"How many elements you want to type: ";
    cin>>size;
    int arr[size];
        cout<<"Write element: "<<endl;

    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int sum1=sum(arr,size);
    cout<<"Sum is: "<<sum1<<endl;
return 0;}