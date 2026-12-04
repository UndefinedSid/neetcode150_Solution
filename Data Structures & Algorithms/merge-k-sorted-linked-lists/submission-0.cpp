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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty())
            return nullptr;

        int n=lists.size();

        return merged(lists,0,n-1);
    }

    ListNode* merged(vector<ListNode*>& lists,int st,int end){
        if(st==end)
            return lists[st];

        int mid=st + (end - st) / 2;
        ListNode* left=merged(lists,st,mid);
        ListNode* right=merged(lists,mid+1,end);

        return mergeTwoList(left,right);
    }

    ListNode* mergeTwoList(ListNode* l,ListNode* r){
        ListNode dummy(0);
        ListNode* tail=&dummy;

        while(l && r){
            if(l->val < r->val){
                tail->next=l;
                l=l->next;
            }else{
                tail->next=r;
                r=r->next;
            }
            tail=tail->next;
        }
        if(l){
            tail->next=l;
        }else{
            tail->next=r;
        }
        return dummy.next;
    }
};
