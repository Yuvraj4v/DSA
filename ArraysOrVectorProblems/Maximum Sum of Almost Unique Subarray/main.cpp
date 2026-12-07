// leetcode problem number is 2841
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
long long maxSum(vector<int>& nums, int m, int k) {
        int left = 0;
        long long sum = 0;
        long long ans = 0;
        unordered_map<int, int> mp;

        for (int right = 0; right < nums.size(); right++) {
            sum += nums[right];
            mp[nums[right]]++;

            while (right - left + 1 > k) {
                sum -= nums[left];
                mp[nums[left]]--;

                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }

                left++;
            }

            if (right - left + 1 == k && mp.size() >= m) {
                ans = max(ans, sum);
            }
        }

        return ans;
    }
int main(){
    vector<int> arr = {2,6,7,3,1,7};
    cout<<maxSum(arr,3,4);
}