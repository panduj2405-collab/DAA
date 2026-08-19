#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, amount;

    cout << "Enter number of coins: ";
    cin >> n;

    vector<int> coin(n);

    cout << "Enter coin values: ";
    for (int i = 0; i < n; i++) {
        cin >> coin[i];
    }

    cout << "Enter amount: ";
    cin >> amount;

    // dp[i] stores minimum coins needed for amount i
    vector<int> dp(amount + 1);

    // Initialize
    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
        dp[i] = 9999;

        for (int j = 0; j < n; j++) {
            if (coin[j] <= i) {
                int value = dp[i - coin[j]] + 1;

                if (value < dp[i]) {
                    dp[i] = value;
                }
            }
        }
    }

    if (dp[amount] == 9999) {
        cout << "Change cannot be made." << endl;
    } else {
        cout << "Minimum number of coins = " << dp[amount] << endl;
    }

    return 0;
}
