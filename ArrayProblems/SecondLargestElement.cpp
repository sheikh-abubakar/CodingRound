#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int getSecondLargest(vector<int> &arr){
    int n = arr.size();
    int largest = -1, secLargest =-1;

    sort(arr.begin(), arr.end());
    //second largest
    for (int i = 0; i<n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }

    }
    for (int i = 0; i < n; i++)
    {
        if(arr[i] > secLargest && arr[i] != largest){
            secLargest = arr[i];
        }
    }
    
    return secLargest;
}

int main(){
    vector<int> arr = {1,2,3};
    cout << getSecondLargest(arr);
    return 0;
}