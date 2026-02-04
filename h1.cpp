#include<iostream>
using namespace std;
int main(){
    int counter=0;
 string input;
 cout<<"Enter: "<<endl;
getline(cin,input);
 char vowels[10]={'a','e','i','o','u','A','E','I','O','U'};
 int size=input.size();
 for(int i=0;i<size;i++){
    for(int j=0;j<10;j++)
    {if(input[i]==vowels[j])
counter++;    
    }
 }   
 cout<<"Count: "<<counter;
}