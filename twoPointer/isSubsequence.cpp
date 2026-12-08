#include<iostream>
using namespace std;

bool isSubSequence(string s1, string s2){
    int n = s1.length();
    int m = s2.length;

    if (n > m)
    {
        return false;
    }
    
    int i = 0, j = 0;
    while(i < n && j < m){
        if(s1[i] == s2[j]) i++;
        j++;
    }

    return i == n;
}

int main(){
    string s1 = "ete";
    string s2 = "leetcode";

    isSubSequence(s1, s2) ? cout<<"true" : cout<<"false";
}