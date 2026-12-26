//leetcode problem number is 2104
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long mini = 0;
        long long maxi = 0;
        stack<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] > nums[i])) {
                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                mini += 1LL * nums[mid] *
                        (mid - left) * (right - mid);
            }

            if (i < n) {
                st.push(i);
            }
        }

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] < nums[i])) {
                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                maxi += 1LL * nums[mid] *
                        (mid - left) * (right - mid);
            }

            if (i < n) {
                st.push(i);
            }
        }

        return maxi - mini;
    }
int main(){
    vector<int> arr = {1,2,3};
    cout<<subArrayRanges(arr);
}