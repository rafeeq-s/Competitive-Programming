#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::ios::sync_with_stdio(false);
    // std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n, k;
        std::cin >> n >> k;

        if (n < k) {
            std::cout << "NO\n";
            continue;
        }

        int tmp1 = n - (k - 1);       
        int tmp2 = n - (k - 1) * 2;   

        if (tmp2 % 2 == 0 && tmp2 > 0) {
            --k;
            std::cout << "YES\n" << tmp2 << " ";
            while (k--) {
                std::cout << 2 << " ";
            }
            std::cout << "\n";
        } else if (tmp1 % 2 == 1) {
            --k;
            std::cout << "YES\n" << tmp1 << " ";
            while (k--) {
                std::cout << 1 << " ";
            }
            std::cout << "\n";
        } else {
            std::cout << "NO\n";
        }
    }

    return 0;
}
