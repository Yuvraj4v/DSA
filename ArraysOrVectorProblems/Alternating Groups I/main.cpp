// leetcode problem number is 3206
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include<string>
#include <vector>
using namespace std;
int numberOfAlternatingGroups(vector<int>& colors) {
        int ans = 0;
        int n = colors.size();
        for (int right = 0; right < n; right++) {
            int prev = (right - 1 + n) % n;
            int next = (right + 1) % n;
            if (colors[right] != colors[prev] &&
                colors[right] != colors[next]) {
                ans++;
            }
        }
        return ans;
    }
int main(){
    vector<int> arr = {0,1,0,0,1};
    cout<<numberOfAlternatingGroups(arr);
}