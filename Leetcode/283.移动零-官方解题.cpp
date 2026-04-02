#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        
        int left = 0, right = 0;

        /* 左指针指向已经处理好的序列的尾部, 右指针指向待处理序列的头部 */

        while (right < n)
        {
            /* 非零, 第一个数 */
            if (nums[right])
            {
                /* 交换这两个值 */
                swap(nums[left], nums[right]);
                /* 一直在一边 */
                left++;
            }
            /* 如果是零, 则不交换 */
            right++;
        }

    }
};


int main()

{
    vector<int> nums = {0, 1, 0, 3, 12};

    Solution sol;

    sol.moveZeroes(nums);

    for(int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << " ";
    }

    return 0;
}