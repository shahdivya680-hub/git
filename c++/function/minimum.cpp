#include<iostream>
using namespace std;

void minimumarray(int arr[], int n){
    int min = arr[0]; 
    for(int i = 1; i < n; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
    }
    cout << min << endl;
}

int main(){
    int arr[5] = {1, 2, 3, 4, -4};
    minimumarray(arr, 5);
  
}
