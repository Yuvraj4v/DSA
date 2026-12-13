// leetcode problem number is 2516
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include<string>
#include <vector>
using namespace std;
int takeCharacters(string s, int k) {
        int n = s.size();
        int left = 0;
        int ans = 0;
        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        if (mp['a'] < k || mp['b'] < k || mp['c'] < k) {
            return -1;
        }

        for (int right = 0; right < n; right++) {
            mp[s[right]]--;

            while (mp['a'] < k || mp['b'] < k || mp['c'] < k) {
                mp[s[left]]++;
                left++;
            }

            ans = max(ans, right - left + 1);
        }

        return n - ans;
    }
int main(){
    string s = "aabaaaacaabc";
    cout<<takeCharacters(s,2); 
}