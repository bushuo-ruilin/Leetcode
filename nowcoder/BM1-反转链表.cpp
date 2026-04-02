#include <iostream>

using namespace std;

/**
 * struct ListNode {
 *	int val;
 *	struct ListNode *next;
 *	ListNode(int x) : val(x), next(nullptr) {}
 * };
 */


struct ListNode {
	int val;
	struct ListNode *next;
	ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    /**
     * 代码中的类名、方法名、参数名已经指定，请勿修改，直接返回方法规定的值即可
     *
     * 
     * @param head ListNode类 
     * @return ListNode类
     */
    ListNode* ReverseList(ListNode* head) {
        // write code here

        /* 边界判断, 空链表或只有一个节点, 直接返回 */
        if (head == nullptr || head->next == nullptr)
        {
            return head;
        }
        /* 自己一个人一上午刷不出来 */

        ListNode* prev = nullptr;       /* 前驱 */
        ListNode* curr = head;          /* 当前 */

        /* 判断的是当前节点, 反转链表 */
        while (curr != nullptr)
        {
            /* 先保存下一个节点 */
            ListNode* next_node = curr->next;
            /* 修改next指针之前, 必须先把next保存下来 */

            /* 当前节点反转指向 */
            curr->next = prev;
            prev = curr;
            curr = next_node;

        }
        return prev;
        
    }
};


// 测试代码
int main() {
    // 建一条链表: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution sol;
    ListNode* newHead = sol.ReverseList(head);

    return 0;
}
