#include <iostream>
#include <vector>
using namespace std;

struct ListNode
{
    int val;
    ListNode* next;
    
    ListNode(int x){
        val = x;
        next = nullptr;
    }
};

ListNode* merge(ListNode* left, ListNode* right){
    ListNode* dummy = new ListNode(0);
    ListNode* tail = dummy;
while (left != nullptr && right != nullptr)
{
    if(left->val <= right->val){
        tail->next = left;
        left = left->val;
    }else{
        tail->next = right;
        right = right->val;
    }

    tail = tail->next;
    if(left != nullptr){
        tail->next = left;
    }else{
        tail->next = right;
    }

}
return dummy;
    
}

ListNode* sortlist(ListNode* head){
    if(head == nullptr || head->next == nullptr){
        return head;
    }
    ListNode* slow;
    ListNode* fast;

    while (fast->next != nullptr && fast->next->next != nullptr )
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    ListNode* secondhalf = slow->next;
    slow->next = nullptr;

    ListNode* l1 = head;
    ListNode* l2 = secondhalf;

    return merge(l1, l2);
}


void printList(ListNode* head) {

    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }

    cout << "NULL" << endl;
}


int main(){

    // Create linked list: 4 -> 2 -> 1 -> 3
    ListNode* head = new ListNode(4);

    head->next = new ListNode(2);
    head->next->next = new ListNode(1);
    head->next->next->next = new ListNode(3);

    cout << "Original List: ";
    printList(head);

    Solution obj;

    head = obj.sortList(head);

    cout << "Sorted List: ";
    printList(head);

    return 0;
}

}