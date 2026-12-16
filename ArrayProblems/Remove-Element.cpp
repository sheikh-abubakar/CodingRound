#include <iostream>
#include <vector>
using namespace std;

//  in-place algorithm is an algorithm that operates directly on the input data structure without requiring extra space proportional to the input size. z

int removeElement(vector<int> &nums, int val){
    int k = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] != val)
        {
            nums[k] = nums[i];
            k++;
        }
        
    }
    
}

int main(){
    vector<int> nums = {};
    int val;
    int k = removeElement(nums, val);
     cout << k;
}