// leetcode problem number is 1208
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
int equalSubstring(string s, string t, int maxCost) {
        int left = 0;
        int cost = 0;
        int ans = 0;
        for(int right = 0 ; right < s.size() ; right ++){
            cost += abs(s[right] - t[right]);
            while(maxCost < cost){
                cost -= abs(s[left] - t[left]);
                left++;
            }
            ans = max(ans,right - left + 1);
        }
        return ans;
    }
int main(){
    string s = "abcd";
    string t = "bcdf";
    cout<<equalSubstring(s,t,3);
}