// leetcode problem number is 1876
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include<string>
#include <vector>
using namespace std;
int countGoodSubstrings(string s) {
        int ans = 0;

        for (int i = 2; i < s.size(); i++) {
            if (s[i] != s[i - 1] &&
                s[i] != s[i - 2] &&
                s[i - 1] != s[i - 2]) {
                ans++;
            }
        }

        return ans;
    }
int main(){
    string s = "xyzzaz";
    cout<<countGoodSubstrings(s);
}