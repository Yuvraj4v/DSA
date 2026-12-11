// leetcode problem number is 1984
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include<string>
#include <vector>
using namespace std;
int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int ans = INT_MAX;

        for (int right = k - 1; right < nums.size(); right++) {
            int left = right - k + 1;
            ans = min(ans, nums[right] - nums[left]);
        }

        return ans;
    }
int main(){
    vector<int> arr = {9,4,1,7};
    cout<<minimumDifference(arr,2);
}