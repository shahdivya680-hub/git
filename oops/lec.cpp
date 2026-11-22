#include <iostream>
using namespace std;
 class BankAccount
 {
    private:
    //pvt data member
    int balance =10000;

    public:
     void deposit(int amount ){
        balance = balance + amount ;

     }
     void displayblanace(){
        cout << "Acc Blanace " << balance << endl;

     }

 };
  int main (){
 
    BankAccount b1;
    b1.deposit(20000);
    b1.displayblanace();
  }
