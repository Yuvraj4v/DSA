//leetcode problem number is 1700
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int count0 = 0, count1 = 0;

        for (int student : students) {
            if (student == 0) count0++;
            else count1++;
        }

        for (int sandwich : sandwiches) {
            if (sandwich == 0) {
                if (count0 == 0) return count1;
                count0--;
            } 
            else {
                if (count1 == 0) return count0;
                count1--;
            }
        }

        return 0;
    }
int main(){
    vector<int> st = {1,1,0,0};
    vector<int> sand = {0,1,0,1};
    cout<<countStudents(st,sand);
}