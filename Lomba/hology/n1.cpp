#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1e9 + 7;
const int MAX_N = 2e6; // Maximum factorial we want to compute

vector<long long> fact(MAX_N + 1);

void precomputeFactorials() {
    fact[0] = 1;
    for (int i = 1; i <= MAX_N; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

long long factorialMod(int n) {
    return fact[n];
}

int main() {
    precomputeFactorials();
    
    int n;
    cout << "Enter a number to compute factorial modulo 10^9 + 7: ";
    cin >> n;

    if (n <= MAX_N) {
        cout << "Factorial of " << n << " modulo " << MOD << " is: " << factorialMod(n) << endl;
    } else {
        cout << "Number is too large to compute in this setup." << endl;
    }

    return 0;
}
