/*
 * @lc app=leetcode id=121 lang=cpp
 *
 * [121] Best Time to Buy and Sell Stock
 */

// @lc code=start
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int pf[n], sf[n];
        pf[0]=prices[0];
        sf[n-1]=prices[n-1];
        int ans=0;
        for(int i=1; i<n; ++i) pf[i]=min(pf[i-1], prices[i]);
        for(int i=n-2; i>=0; --i) sf[i]=max(sf[i+1], prices[i]);
        for(int i=0; i<n; ++i) ans=max(ans, sf[i]-pf[i]);
        return ans;
    }
};
// @lc code=end

