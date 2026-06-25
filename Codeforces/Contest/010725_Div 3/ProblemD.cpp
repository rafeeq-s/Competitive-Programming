#include <iostream>
#include <string>
#include <numeric>

// Function to solve a single test case
void solve() {
    int n, k;
    std::cin >> n >> k;
    std::string s;
    std::cin >> s;

    // 1. Count the total number of '1's in the string.
    int ones_count = 0;
    for (char c : s) {
        if (c == '1') {
            ones_count++;
        }
    }

    // 2. Check for Alice's immediate win condition.
    // If the number of ones is less than or equal to k, Alice can
    // clear them all in her first move.
    if (ones_count <= k) {
        std::cout << "Alice" << std::endl;
        return;
    }

    // 3. If Alice can't win immediately, the outcome depends on the
    // strategic advantage given by the relationship between n and k.
    // We use 2LL * k to prevent potential integer overflow, which is good practice.
    if (2LL * k > n) {
        // If 2k > n, any two k-substrings overlap. Alice has the advantage.
        std::cout << "Alice" << std::endl;
    } else {
        // If 2k <= n, Bob can create threats in non-overlapping regions. Bob has the advantage.
        std::cout << "Bob" << std::endl;
    }
}

int main() {
    // Fast I/O for competitive programming
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t; // Read the number of test cases
    while (t--) {
        solve();
    }

    return 0;
}