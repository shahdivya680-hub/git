#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,3,5,7,9,3,54,767,23,567};
    int target = 567;
    bool found = false;
    for(int i = 0; i < 10; i++) {
        if(arr[i] == target) {
            found = true;
            break;
        }
    }

    if(found) {
        cout << "Yes, '" << target << "'in the array." << endl;
    } else {
        cout << "No, '" << target << "' not in array." << endl;
    }
}