//leetcode problem number is 1019
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = nullptr;
    }
};

vector<int> nextLargerNodes(ListNode* head) {
    int index = 0;
    vector<int> ans;
    stack<pair<int, int>> st;

    while (head != nullptr) {
        ans.push_back(0);

        while (!st.empty() && st.top().second < head->val) {
            ans[st.top().first] = head->val;
            st.pop();
        }

        st.push({index, head->val});
        head = head->next;
        index++;
    }

    return ans;
}

int main() {
    ListNode* head = new ListNode(2);
    head->next = new ListNode(7);
    head->next->next = new ListNode(4);
    head->next->next->next = new ListNode(3);
    head->next->next->next->next = new ListNode(5);

    vector<int> ans = nextLargerNodes(head);

    for (int x : ans) {
        cout << x << " ";
    }

    while (head != nullptr) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}