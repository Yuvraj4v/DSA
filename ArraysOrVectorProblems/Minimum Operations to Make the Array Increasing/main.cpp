//leetcode problem number is 1827
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int minOperations(vector<int>& nums) {
        int op = 0;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] <= nums[i - 1]) {
                int required = (nums[i - 1] + 1) - nums[i];
                op += required;
                nums[i] += required;
            }
        }
        return op;
    }
int main(){
    vector<int> arr = {1,1,1};
    cout<<minOperations(arr);
}