// leetcode problem number is 2269
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include<string>
#include <vector>
using namespace std;
int divisorSubstrings(int num, int k) {
        string s = to_string(num);
        int ans = 0;
        long long value = 0;
        long long power = 1;

        for (int i = 1; i < k; i++) {
            power *= 10;
        }

        for (int right = 0; right < s.size(); right++) {
            value = value * 10 + (s[right] - '0');

            if (right >= k - 1) {
                if (value != 0 && num % value == 0) {
                    ans++;
                }

                value %= power;
            }
        }

        return ans;
    }
int main(){
    cout<<divisorSubstrings(240,2);
}