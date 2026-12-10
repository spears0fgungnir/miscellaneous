class Solution {
public:
	ListNode* mergeNodes(ListNode* head) {
		int cur = 0;
		ListNode* dummy = new ListNode(0);
		ListNode* current = dummy;
		head = head->next;
		while (head != nullptr) {
			if (head->val == 0) {
				ListNode* val = new ListNode(cur);
				current->next = val;
				current = current->next;
				cur = 0;
			} else {
				cur += head->val;
			}
			head = head->next;
		}
		return dummy->next;				
	}
};