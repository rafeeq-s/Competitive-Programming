#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool findCombinationSum(const vector<int>& p, int target, vector<int>& combination, int start) {
    if (target == 0) {
        return true;
    }

    for (int i = start; i < p.size(); i++) {
        if (p[i] > target) continue;

        combination.push_back(p[i]);
        if (findCombinationSum(p, target - p[i], combination, i + 1)) {
            return true;
        }
        combination.pop_back();
    }

    return false;
}

int main() {
    int n, r;
    cin >> n >> r;
    vector<int> p(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    vector<int> combination;

    for (int count = 1; count <= p.size(); count++) {
        if (findCombinationSum(p, r, combination, 0)) {
            cout << count << endl;
            break;
        }
    }

    return 0;
}