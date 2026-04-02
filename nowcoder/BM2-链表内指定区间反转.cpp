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
        if (head == nullptr || head->next == nullptr || (m == n))
        {
            return head;
        }
        /* 在上一道题上面的扩展 */
        
        int list_num = 0;
        /* 遍历链表 */

        /* 需要开始反转的地方 */
        ListNode* curr = head;
        ListNode* prev = nullptr;

        ListNode* start_node = nullptr;
        ListNode* end_node = nullptr;
        ListNode* end_node_prev = nullptr;

        int statr_m = m;
        /* 先反转, 然后拼接 */
        while (curr != nullptr)
        {
            ListNode* next_node = curr->next;

            /* 链表的数目 */
            /* 就没想到这种错误情况, 看标准答案, 让AI写吧 */
            list_num++;

            /* 开始反转, 执行多少次? 这题根本做不出来 */
            if (list_num == m - 1)
            {
                start_node = curr;
                end_node_prev = curr->next;
            }
            if (list_num == n + 1)
            {
                end_node = curr;
            }


            if (statr_m == list_num)
            {
                /* 开始反转链表 */
                curr->next = prev;
                prev = curr;
                curr = next_node;
                statr_m++;
                /* 结束条件 */
                if (statr_m == n+1)
                {
                    break;
                }
            }

            /* 那我下一个到底反转了吗? */
            curr = next_node;

            



        }

        start_node->next = prev;
        end_node_prev->next = curr;

        return head;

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
