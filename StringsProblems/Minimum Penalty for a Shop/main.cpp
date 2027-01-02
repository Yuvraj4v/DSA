//leetcode problem number is 2483
#include<iostream>
#include<vector>
#include<climits>
#include<string>
#include<algorithm>
#include<stack>
using namespace std;
int bestClosingTime(string customers) {
        int ans = 0;
        int pen = 0;
        for(char ch : customers){
            if(ch == 'Y'){
                pen++;
            }
        }
        int minpen = pen;
        for(int i = 0 ; i < customers.size() ; i++){
            if(customers[i] == 'Y'){
                pen--;
            }else{
                pen++;
            }
            if(pen < minpen){
                minpen = pen;
                ans = i + 1;
            }
        }
        return ans;
    }
int main(){
    cout<<bestClosingTime("YYNY");
}