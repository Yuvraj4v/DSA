// leetcode problem number is 1652
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> ans(n, 0);

        if (k == 0) {
            return ans;
        }

        int left = 1;
        int right = k;
        int sum = 0;

        if (k < 0) {
            left = n + k;
            right = n - 1;
        }

        for (int i = left; i <= right; i++) {
            sum += code[i];
        }

        for (int i = 0; i < n; i++) {
            ans[i] = sum;

            sum -= code[left % n];
            left++;

            right++;
            sum += code[right % n];
        }

        return ans;
    }
int main(){
    vector<int> arr = {5,7,1,4};
    vector<int> result = decrypt(arr,3);
    for(int x : result){
        cout<<x<<" ";
    }
}