#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        

        for (int i = 0; i < n; i++)
        {
            /* 必须在不复制数组的情况下对原数组进行操作 */
            /* 又不会了 */
            /* 双指针主要用于遍历数组, 暴力for循环 */

            for (int j = i; j < n; j++)
            {
                if (nums[i] == 0 && nums[j] != 0)
                {
                    nums[i] = nums[j];
                    nums[j] = 0;
                }


            }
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