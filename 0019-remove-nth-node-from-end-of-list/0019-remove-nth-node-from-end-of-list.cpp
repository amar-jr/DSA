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
    int countNode(ListNode* head){
        ListNode* temp = head;

        int count = 0;
        while(temp != nullptr){
            count++;
            temp = temp->next;
        }

        return count;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count = countNode(head);

        if(count < n) return head;

        if(count - n == 0){
            ListNode* todel = head; 
            head = head->next;
            todel->next = NULL;
            delete todel;
            return head;
        }

        count -= n;

        ListNode* temp = head;
        while(temp && count != 1){
            temp = temp->next;
            count--;
        }
        ListNode* todel = temp->next; 
        temp->next = todel->next;
        todel->next = NULL;
        delete todel;

        return head;
    }
};