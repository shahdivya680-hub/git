#include<iostream>
using namespace std;
int main(){
   int n ,pre =0,curr =1,last=1;
    cout<<"Enter a number : ";
    cin>>n;
    if(n==0){
        cout<<pre<<endl;
        return 0;
    }
    for(int i=2;i<=n;i++){
        curr =pre+last;
        pre = last;
        last = curr;
    }
    cout<<curr<<endl;
}