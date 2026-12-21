//leetcode problem number is 946
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> st;
        int idx = 0;
        for (int i = 0; i < pushed.size(); i++) {
            st.push(pushed[i]);
            while (!st.empty() && st.top() == popped[idx]) {
                st.pop();
                idx++;
            }
        }
        return st.empty();
    }
int main(){
    vector<int> push = {1,2,3,4,5};
    vector<int> popp = {4,5,3,2,1};
    cout<<validateStackSequences(push,popp);
}