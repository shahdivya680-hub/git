// #include <iostream>
// using namespace std;

// int main() {
//     int num = 123;
//     int count = 0;

//     
//     if (num == 0) {
//         count = 1;
//     } else {
//         while (num != 0) {
//             num = num / 10; 
//             count++;       
//         }
//     }

//     cout << "Total digits: " << count << endl;

//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main (){
//     // declaration --> dataType arrayName[size of array];
//     int arr[5];
//     // initialization
//    int arr1[5] ={2,3,4,5};
//    cout<<arr1[2]<<endl;
//    cout<<arr1[3]<<endl;
// arr1[4]=6;
// cout<< arr1[4]<<endl;
// arr1[2]=15;
// cout<<arr[2]<<endl;
// }

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int count = 0;
    
    if (n == 0)
    {
        count = 1;
    }

    while (n != 0)
    {
        n = n / 10;
        count++;
    }
    cout << count;
}
