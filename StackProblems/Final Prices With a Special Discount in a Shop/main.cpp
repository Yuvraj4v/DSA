//leetcode problem number is 1475
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
vector<int> finalPrices(vector<int>& prices) {
        stack<int> st;
        int n = prices.size();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top() > prices[i]) {
                st.pop();
            }

            int discount = st.empty() ? 0 : st.top();

            st.push(prices[i]);
            prices[i] -= discount;
        }

        return prices;
    }
int main(){
    vector<int> arr = {8,4,6,2,3};
    vector<int> ans = finalPrices(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
}