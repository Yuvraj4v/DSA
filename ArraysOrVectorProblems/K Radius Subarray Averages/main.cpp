//leetcode problem number is 2090
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
vector<int> getAverages(vector<int>& nums, int k) {
        vector<int> ans;
        vector<long long> pref(nums.size() + 1, 0);
        if (k == 0) {
            return nums;
        }
        for (int i = 0; i < nums.size(); i++) {
            pref[i + 1] = pref[i] + nums[i];
        }
        for (int i = 0; i < nums.size(); i++) {
            int left = i - k;
            int right = i + k;
            if (left >= 0 && right < nums.size()) {
                long long sum = pref[right + 1] - pref[left];
                int avg = sum / (2 * k + 1);
                ans.push_back(avg);
            } else {
                ans.push_back(-1);
            }
        }
        return ans;
    }
int main(){
    vector<int> arr = {7,4,3,9,1,8,5,2,6};
    vector<int> ans = getAverages(arr,3);
    for(int x : ans){
        cout<<x<<" ";
    }
}