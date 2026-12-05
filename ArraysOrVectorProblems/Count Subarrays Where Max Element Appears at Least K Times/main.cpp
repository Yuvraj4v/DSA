// leetcode problem number is 2962
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
long long countSubarrays(vector<int>& nums, int k) {
        long long ans = 0;
        int count = 0;
        int left = 0;
        int maxi = *max_element(nums.begin(), nums.end());
        for(int right = 0 ; right < nums.size() ; right++){
            if(nums[right] == maxi){
                count++;
            }
            while(count >= k){
                ans += nums.size() - right;
                if(nums[left] == maxi){
                    count--;
                }
                left++;
            }
        }
        return ans;
    }
int main(){
    vector<int> arr = {1,3,2,3,3};
    cout<<countSubarrays(arr,2);
}