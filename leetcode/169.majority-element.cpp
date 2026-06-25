/*
 * @lc app=leetcode id=169 lang=cpp
 *
 * [169] Majority Element
 */

// @lc code=start

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int, int> mp;
        int t= (int) nums.size()/2;
        for(int &i: nums){
            mp[i]++;
            if(mp[i]> t) return i;
        }
        return 0;
    }
};
// @lc code=end

