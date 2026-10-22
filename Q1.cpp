#include<iostream>
using namespace std;
int main() {
  int n;
    cout << "enter a number: ";
    cin >> n;
    
    int years = n / 365;
    int days = n % 365;
  
  cout <<"your age is " << years << " years " << days <<" days "<<endl;   
    return 0;
}