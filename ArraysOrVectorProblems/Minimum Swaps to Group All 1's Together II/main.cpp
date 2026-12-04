// leetcode problem number is 2134
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
int minSwaps(vector<int>& nums) {
        int n = nums.size();
        int k = 0;
        int left = 0;
        int zeros = 0;
        int ans = INT_MAX;

        for (int i = 0; i < n; i++) {
            k += nums[i];
        }

        if (k == 0 || k == n) {
            return 0;
        }

        for (int right = 0; right < n + k - 1; right++) {
            if (nums[right % n] == 0) {
                zeros++;
            }

            while (right - left + 1 > k) {
                if (nums[left % n] == 0) {
                    zeros--;
                }
                left++;
            }

            if (right - left + 1 == k) {
                ans = min(ans, zeros);
            }
        }

        return ans;
    }
int main(){
    vector<int> arr = {0,1,0,1,1,0,0};
    cout<<minSwaps(arr);
}