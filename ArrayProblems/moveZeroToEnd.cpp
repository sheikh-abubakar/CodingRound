#include<iostream>
#include<vector>
using namespace std;

void moveZero(vector<int> &arr){
    int n = arr.size();
    vector<int> temp(n);

    int j = 0;
    for (int i = 0; i < n; i++)
    {
        if(arr[i] != 0){
            temp[j++] = arr[i];
        }
    }

    while (j<n)
    {
        temp[j++] = 0;
    }

    for (int i = 0; i < n; i++)
    {
        arr[i]=temp[i];
    }
    
    
    
}

// two pointer approach

void moveZeroes(vector<int> &arr){
    int count=0;
    int n = arr.size();
    for(int i = 0; i <n; i++){
        if(arr[i]!=0){
            swap(arr[i], arr[count]);
            count++;
        }
    }
}

int main(){
    vector<int> arr = {};
    moveZero(arr);
    for(int num : arr){
        cout << num << " ";
    }
}