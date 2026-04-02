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
     * @param m int整型 
     * @param n int整型 
     * @return ListNode类
     */
    ListNode* reverseBetween(ListNode* head, int m, int n) {
        // write code here
        /* AI帮助 */

        /* 哑节点, 避免m=1时找不到pre_m的特殊处理 */
        /* 为什么这里需要一个哑节点 */
        ListNode* dummy = new ListNode(0);
        /* 强制在前面添加一个节点 */
        dummy->next = head;

        /* 第一步, 走到m的前一个节点 */
        ListNode* pre_m = dummy;
        for (int i = 1; i < m; i++)
        {
            pre_m = pre_m->next;
        }

        /* 第二步, 反转 */
        ListNode* prev = nullptr;
        ListNode* curr = pre_m->next;

        /* 翻转个数确定 */
        for (int i = m; i <= n; i++)
        {
            ListNode* next_node = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next_node;
        }

        /* 然后再拼接起来 */

        /* 反转后, prev = 新头, */
        pre_m->next->next = curr;
        pre_m->next = prev;


        


        return dummy->next;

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
    ListNode* newHead = sol.reverseBetween(head, 2, 4);

    return 0;
}
