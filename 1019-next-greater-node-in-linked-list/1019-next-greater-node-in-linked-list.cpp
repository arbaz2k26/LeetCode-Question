/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        int n = 0;
        vector<int>value;
        while(head != NULL){
            value.push_back(head->val);
            head = head->next;
            n++;
        }
        vector<int> ans(n,0);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && value[i] > value[st.top()]){
                int index = st.top();
                st.pop();
                ans[index] = value[i];
                // st.push(i);
            }
            st.push(i);
        }
return ans;
    }
};