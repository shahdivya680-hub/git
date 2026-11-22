#include<iostream>
using namespace std;

void findMinMax(int arr[], int n){
    int min = arr[0];
    int max = arr[0];
    
    for(int i = 1; i < n; i++) {
        if(arr[i] < min) {
            min = arr[i];
        }
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    
    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
}

int main(){
    int arr[5] = {1, 2, 3, 8, 4};
    findMinMax(arr, 5);
    return 0;
}

