// leetcode problem number is 2401
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
int longestNiceSubarray(vector<int>& nums) {
        int left = 0;
        int ans = 0;
        int sum = 0;
        for (int right = 0; right < nums.size(); right++) {
            while ((sum & nums[right]) != 0) {
                sum ^= nums[left];
                left++;
            }
            sum |= nums[right];
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
int main(){
    vector<int> arr = {1,3,8,48,10};
    cout<<longestNiceSubarray(arr);
}