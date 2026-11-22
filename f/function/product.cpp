#include<iostream>
using namespace std;
 int product(int x,int y){
    x++,y++;
  int z =x*y;
return z;
}
int main(){
    int a=10,b=56;
  cout << product(a,b)<<endl;

}