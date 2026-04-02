#include <iostream>
#include <vector>
using namespace std;

int main()
{
    return 0;
}


class Solution {
public:
    int candy(vector<int>& ratings) {
        
        int n = ratings.size();
        int answer = 0;

        vector<int> candy_num(n, 1);

        
        for (int i = 1; i < n; i++)
        {
            /* 右边的评分大 */
            if(ratings[i-1] < ratings[i])
            {
                candy_num[i] = candy_num[i-1] + 1;
            }
        }

        for (int i = n-1; i > 0; i--)
        {
            /* 左边的分数比右边的大 */
            if(ratings[i-1] > ratings[i] && candy_num[i-1] <= candy_num[i])
            {
                /* 为什么第一遍没有遍历到? */
                candy_num[i-1]  = candy_num[i] + 1;
            }
        }

        /* 还要自己写求和 */
        for (int i = 0; i < n; i++)
        {
            answer += candy_num[i];
        }

        return answer;

    }
};