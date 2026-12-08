// leetcode problem number is 3258
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include <vector>
using namespace std;
int countKConstraintSubstrings(string s, int k) {
        int ans = 0;
        int left = 0;
        int countzero = 0;
        int countone = 0;
        for (int right = 0; right < s.size(); right++) {
            if (s[right] == '0') {
                countzero++;
            } else {
                countone++;
            }
            while (countzero > k && countone > k) {
                if (s[left] == '0') {
                    countzero--;
                } else {
                    countone--;
                }
                left++;
            }
            ans += right - left + 1;
        }
        return ans;
    }
int main(){
    string s = "10101";
    cout<<countKConstraintSubstrings(s,1);
}