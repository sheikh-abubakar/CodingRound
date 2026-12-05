#include <iostream>
#include <vector>
using namespace std;


//left rotate

void rotateArray(vector<int> &arr, int k){
    int n = arr.size();
    k %= n;

    reverse(arr.begin(), arr.begin()+d);
    reverse(arr.begin()+d, arr.end());

    reverse(arr.begin(), arr.end());// for right rotate it will go on first line 

}

int main(){
    vector<int> arr = {};
    int k;
    rotateArray(arr, k);
    for (size_t i = 0; i < count; i++)
    {
        /* code */
    }
    
}