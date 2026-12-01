// leetcode problem number is 3090
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
int maximumLengthSubstring(string s) {
        int left = 0;
        int ans = 0;
        unordered_map<char, int> mp;
        for (int right = 0; right < s.size(); right++) {
            mp[s[right]]++;
            while (mp[s[right]] > 2) {
                mp[s[left]]--;
                if (mp[s[left]] == 0) {
                    mp.erase(s[left]);
                }
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
int main(){
    string s = "bcbbbcba";
    cout<<maximumLengthSubstring(s);
}