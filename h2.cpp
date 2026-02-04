#include<iostream>
using namespace std;
int main(){
    int size;
    cout<<"How many elements you want to type: ";
    cin>>size;
    int arr[size];
        cout<<"Write element: "<<endl;

    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int max=arr[0];
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"\nMaximum value: "<<max<<endl;
return 0;}