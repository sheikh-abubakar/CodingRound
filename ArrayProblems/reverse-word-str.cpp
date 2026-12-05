#include<iostream>
#include<vector>>
using namespace std;

string  reversestr(string s){
    int n = s.length(); //size for arr, length for str

    string ans = "";
    reverse(s.begin(), s.end()); // revesre eniter string
    for (int i = 0; i < n; i++)
    {
        string word = "";
        while (i < n && s[i] != ' ')
        {
            word += s[i];
            i++;
        }
        reverse(word.begin(), word.end());  //reverse word
        while(word.lengt()>0){
            ans[i] += " " + word[i]; //add word to ans
        }
        
    }

    return ans.substring(1);
    
}


int main(){

}