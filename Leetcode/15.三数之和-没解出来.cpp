#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>



using namespace std;

int main()
{
    return 0;
}



class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        

        int nums_length = nums.size();
        sort(nums.begin(), nums.end());

        vector<int> nums_unique;

        for (int i = 0; i < nums_length; i++)
        {
            if (nums_unique.size() == 0)
            {
                nums_unique.push_back(nums[i]);
            }
            else
            {
                if (nums_unique.back() != nums[i])
                {
                    nums_unique.push_back(nums[i]);
                }
            }
        }

        // unordered_multimap<int, int> mp;

        // for (auto x : nums)
        // {
        //     /* 编写不出来啊 */
        //     mp[x].push_back(x);
        // }



        /* 这里应该把相同的都给删除 */
        int nums_unique_length = nums.size();
        int i = 0, k = nums_unique_length-1;
        vector<vector<int>> answer;

        for (int i = 0; i < nums_length - 2; i++)
        {
            /* 都不相同 */
            k = nums_length-1;
            for (int j = i+1; j < k; j++)
            {
                /* 难道只有暴力循环了 */
                /* 下标不同没说元素不相同 */
                // if (nums[i] != nums[j] && nums[i] != nums[k] && nums[j] != nums[k])
                // {
                    int sum = nums[i] + nums[j] + nums[k];
                    if (sum > 0)
                    {
                        /* k往小移动 */
                        k--;
                    }
                    /* 没有排除重复的, 这个问题如何解决 */
                    else if (sum == 0)
                    {
                        vector<int> tmp {nums[i], nums[j], nums[k]};
                        answer.push_back(tmp);

                        // break;      /* 直接进行下一次的外层循环 */
                    }
                // }

                

            }
        }

        return answer;

        
    }
};

