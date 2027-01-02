//leetcode problem number is 2211
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int countCollisions(string directions) {
        int ans = 0;
        int i = 0;
        int j = directions.size() - 1;
        while (i < directions.size() && directions[i] == 'L') {
            i++;
        }
        while (j >= 0 && directions[j] == 'R') {
            j--;
        }
        while (i <= j) {
            if (directions[i] != 'S') {
                ans++;
            }
            i++;
        }

        return ans;
    }
int main(){
    cout<<countCollisions("RLRSLL");
}