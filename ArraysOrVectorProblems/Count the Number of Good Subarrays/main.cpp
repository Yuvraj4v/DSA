// leetcode problem number is 2537
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
long long countGood(vector<int>& nums, int k) {
        long long ans = 0;
        int left = 0;
        unordered_map<int,int> mp;
        long long pairs = 0;
        for (int right = 0; right < nums.size(); right++) {
            pairs += mp[nums[right]];
            mp[nums[right]]++;
            while(pairs >= k){
                mp[nums[left]]--;
                pairs -= mp[nums[left]];
                if(mp[nums[left]] == 0){
                    mp.erase(nums[left]);
                }
                left++;
                ans += nums.size() - right;
            }
        }
        return ans;
    }
int main(){
    vector<int> arr = {3,1,4,3,2,2,4};
    cout<<countGood(arr,2);
}