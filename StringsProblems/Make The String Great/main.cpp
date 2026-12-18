//leetcode problem number is 1544
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
string makeGood(string s) {
        string ans = "";

        for (char ch : s) {
            if (!ans.empty() && abs(ans.back() - ch) == 32) {
                ans.pop_back();
            } else {
                ans.push_back(ch);
            }
        }

        return ans;
    }
int main(){
    string s = "leEeetcode";
    cout<<makeGood(s);
}