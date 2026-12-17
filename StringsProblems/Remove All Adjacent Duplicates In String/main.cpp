//leetcode problem number is 1047
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
string removeDuplicates(string s) {
        string ans = "";

        for (char ch : s) {
            if (!ans.empty() && ans.back() == ch) {
                ans.pop_back();
            } else {
                ans.push_back(ch);
            }
        }

        return ans;
    }
int main(){
    string s = "abbaca";
    cout<<removeDuplicates(s);
}