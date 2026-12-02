#include<iostream>
#include<vector>
using namespace std;

int max_profit(vector<int> &arr){
    int n = arr.size();

    int res= 0;
    int minimum= arr[0];

    for (int i = 0; i < n; i++)
    {
        minimum = min(minimum, arr[i]);
        
        res = max(res, arr[i]-minimum);
    }

    return res;
    
}

int main(){

}