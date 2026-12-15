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
    int pairSum(ListNode* head) {
        stack<int> value;
        ListNode* first=head;
        ListNode* second=head;

        while (second!=NULL && second->next!=NULL) 
        {
            value.push(first->val);
            first=first->next;
            second=second->next->next;
        }
        int ans=0;
        while (first!=NULL) 
        {
            int currsum=first->val+value.top();
            value.pop();
            if (currsum>ans) 
            {
                ans=currsum;
            }
            first=first->next;
        }
        return ans;
    }
};