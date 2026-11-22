#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

int main()
{

    // int arr[4] = {1, 2, 3, 4};

    // for (int i = 0; i < 4; i++) {
    //     cout << arr[i]<<" ";
    //  }
    // decelearation of vector

    // vector<datatype> name;
    // vector<int>a;

    // intitialization
    vector<int> b = {1, 2, 3, 4};
    cout << b.size() << endl;

    for (int i = 0; i < b.size(); i++)
    {
        cout << b[i] << " ";
    }
    cout << endl;

    for (int it : b)
    {
        cout << it << " ";
    }
    cout << endl;
    // vector<int> a2 ={1,2,2,2,5}
    vector<int> a2(6, 3);
    for (int it : a2)
    {
        cout << it << " ";
    }
    cout << endl;
    vector<int> a3(5);
    cout << a3.size() << endl;
    for (int it : a3)
    {
        cout << it << " ";
    }
    cout << endl;
    // insertion
    a3.push_back(4);
    cout << a3.size() << endl;
    for (int it : a3)
    {
        cout << it << " ";
    }
    cout << endl;

    a3.pop_back();
    cout << a3.size() << endl;
    for (int it : a3)
    {
        cout << it << " ";
    }
    cout << endl;

    cout << a3.front();
    cout << endl;

    vector<int> a4 = {1, 3, 56, 23, 4};
    sort(a4.begin(), a4.end());
     for (int it : a4)
    {
        cout << it << " ";
    }
    // sort(a4.begin()+2 , a4.end());
    // for (int it: a4 ){
    //     cout<<it<<" ";
    // }
    cout<<endl;
   sort(a4.rbegin(), a4.rend());
     for (int it : a4)
    {
        cout << it << " ";
    }

}