//leetcode problem number is 394
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
string decodeString(string s) {
        stack<int> counts;
        stack<string> strings;
        string curr = "";
        int num = 0;

        for (char ch : s) {
            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
            } else if (ch == '[') {
                counts.push(num);
                strings.push(curr);
                num = 0;
                curr = "";
            } else if (ch == ']') {
                int k = counts.top();
                counts.pop();

                string temp = strings.top();
                strings.pop();

                while (k--) {
                    temp += curr;
                }

                curr = move(temp);
            } else {
                curr += ch;
            }
        }

        return curr;
    }
int main(){
    string s = "3[a]2[bc]";
    cout<<decodeString(s);
}