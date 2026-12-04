#include <iostream>
#include <vector>
using namespace std;

//can also use set

int removeDuplicates(vector<int> &arr){
    int n = arr.size();
    if(n<=1) return arr;

    int idx = 1; // tells postions of unique elemnts
    for (int i = 1; i < n; i++)
    {
        if(arr[i] !=arr[i-1]){
            arr[idx++] = arr[i];
        }
    }
    return idx;
    
}

//another apprach 

vector<int> removeDuplicate(vector<int>& arr) {
    int n = arr.size();
    if (n <= 1)
        return arr;


    vector<int> result;
    result.push_back(arr[0]);

    for (int i = 1; i < n; i++) {
        if (arr[i]!= arr[i - 1]) {
            result.push_back(arr[i]);
        }
    }
    return result;
}

int main(){
    vector<int> arr ={};

    int k = removeDuplicates(arr);

    cout<<"num of unique elements"<<k;

    for (int i = 0; i < k; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}