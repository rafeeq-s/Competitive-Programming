#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define lesgoo ios_base::sync_with_stdio(false); cin.tie(NULL)
#define debug cout << "DEBUG\n"

int lengthOfLIS(std::vector<int>& nums) {
    if (nums.empty()) {
        return 0;
    }

    int n = nums.size();
    std::vector<int> dp(n, 1);

    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            if (nums[i] > nums[j]) {
                dp[i] = std::max(dp[i], dp[j] + 1);
            }
        }
    }

    return *std::max_element(dp.begin(), dp.end());
}

int main(){
    lesgoo;
}