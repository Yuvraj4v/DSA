// leetcode problem number is 1234
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
int balancedString(string s) {
        int left = 0;
        int ans = INT_MAX;
        unordered_map<int, int> mp;
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }
        if (mp['Q'] == s.size() / 4 && mp['W'] == s.size() / 4 &&
            mp['E'] == s.size() / 4 && mp['R'] == s.size() / 4){
                return 0;
            }
            for (int right = 0; right < s.size(); right++) {
                mp[s[right]]--;
                while (mp['Q'] <= s.size() / 4 && mp['W'] <= s.size() / 4 &&
                       mp['E'] <= s.size() / 4 && mp['R'] <= s.size() / 4) {
                    ans = min(ans, right - left + 1);
                    mp[s[left]]++;
                    left++;
                }
            }
        return ans;
    }
int main(){
    string s = "QWER";
    cout<<balancedString(s);
}