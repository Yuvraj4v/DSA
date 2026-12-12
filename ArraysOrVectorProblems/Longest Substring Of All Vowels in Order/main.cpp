// leetcode problem number is 1839
#include <iostream>
#include <climits>
#include <unordered_map>
#include <algorithm>
#include<string>
#include <vector>
using namespace std;
int longestBeautifulSubstring(string word) {
        int ans = 0;
        int left = 0;
        int count = 1;
        for (int right = 1; right < word.size(); right++) {
            if (word[right] > word[right - 1]) {
                count++;
            } else if (word[right] < word[right - 1]) {
                left = right;
                count = 1;
            }
            if (count == 5) {
                ans = max(ans, right - left + 1);
            }
        }
        return ans;
    }
int main(){
    string s = "aeiaaioaaaaeiiiiouuuooaauuaeiu";
    cout<<longestBeautifulSubstring(s);
}