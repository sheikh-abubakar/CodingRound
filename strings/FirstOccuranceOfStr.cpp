#include <iostream>
using namespace std;

int strOcc(string s1, string s2){
    int n = s1.length();
    int m = s2.length();

    for (int i = 0; i <= n-m; i++)
    {
        int j = 0;
        while (j < m && s1[i+j] == s2[j])
        {
            j++;
        }
        
        if (j == m)
        {
            return i;
        }
        
    }
    return -1;
    
}

int main() {

    string haystack = "sadbutsad";
    string needle = "sad";

    

    int result = strOcc(haystack, needle);

    cout << "Output: " << result << endl;

    return 0;
}