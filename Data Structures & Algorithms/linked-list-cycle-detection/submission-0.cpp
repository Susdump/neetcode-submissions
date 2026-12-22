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
    bool hasCycle(ListNode* head) {
        unordered_map<ListNode*, int> map;

        while (head) {
            if (map.count(head)) return true;

            map[head] = 1;
            head = head->next;
        }
        return false;
    }
};
