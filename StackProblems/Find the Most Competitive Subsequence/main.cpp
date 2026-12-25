//leetcode problem number is 1673
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
vector<int> mostCompetitive(vector<int>& nums, int k) {
        vector<int> st;
        int remove = nums.size() - k;
        for (int i = 0; i < nums.size(); i++) {
            while (!st.empty() && st.back() > nums[i] && remove > 0) {
                st.pop_back();
                remove--;
            }
            if (st.size() < k) {
                st.push_back(nums[i]);
            } else {
                remove--;
            }
        }
        return st;
    }
int main(){
    vector<int> arr = {3,5,2,6};
    vector<int> ans = mostCompetitive(arr,2);
    for(int x : ans){
        cout<<x<<" ";
    }
}