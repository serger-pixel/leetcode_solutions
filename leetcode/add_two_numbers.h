struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

ListNode* add(ListNode* node, int el) {
    node = node->next;
    node->val = el;
    node->next = nullptr;
}

class Solution {
public:

    ListNode* plus(ListNode* l1, ListNode* l2) {
        ListNode* result = new ListNode();
        ListNode* first = result;
        int sum = 0;
        while (l1 && l2) {
            sum += l1->val + l2->val;
            result->next = new ListNode(sum % 10);
            sum /= 10;
            l1 = l1->next;
            l2 = l2->next;
            result = result->next;
        }
        if (!l1){
            l1 = l2;
        }
        while (l1) {
            sum += l1->val;
            result->next = new ListNode(sum % 10);
            result = result->next;
            sum /= 10;
        }
        if (sum > 0) {
            result->next = new ListNode(sum);
        }
        return first->next;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        return plus(l1, l2);
    }
};