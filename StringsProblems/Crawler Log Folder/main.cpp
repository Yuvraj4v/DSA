//leetcode problem number is 1598
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int minOperations(vector<string>& logs) {
        int count = 0;

        for (string& log : logs) {
            if (log == "../") {
                if (count > 0) {
                    count--;
                }
            } else if (log != "./") {
                count++;
            }
        }

        return count;
    }
int main(){
    vector<string> arr = {"d1/","d2/","../","d21/","./"};
    cout<<minOperations(arr);
}