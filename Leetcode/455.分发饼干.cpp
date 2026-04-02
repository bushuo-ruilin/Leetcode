#include <iostream>
#include <vector>
#include <algorithm>


using namespace std;


int main()
{
    return 0;
}


class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        /* 首先进行排序 */
        sort(g.begin(), g.end());

        sort(s.begin(), s.end());

        int g_length = g.size();
        int s_length = s.size();
        int g_i = 0, s_i = 0;

        /* 饼干或者孩子都没有分完 */
        while(g_i < g_length && s_i < s_length)
        {
            /* 这里挺巧妙的 */
            if (g[g_i] <= s[s_i])
            {
                g_i++;
            }
            s_i++;
        }

        return g_i;


    }
};