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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        unordered_map<int,ListNode*> indexMap;
        ListNode* temp= head;
        int size=0;

        while(temp){
            size++;
            temp=temp->next;
        }
        if(size==1) return NULL;
        if(size==n) return head->next;
        temp= head;
        int currIndex=0;

        while(temp){
            if(currIndex == size-n-1){
                cout<<currIndex<<" "<<temp->val;
                if(temp->next->next){
                    temp->next=temp->next->next;
                }else{
                    temp->next=NULL;
                }
                break;
            }
            temp=temp->next;
            currIndex++;
        }

        return head;
    }
};



