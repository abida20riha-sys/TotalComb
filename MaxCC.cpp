#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
int CoinChange(int n, vector<int> &coins, int amount)
{
    vector<vector<int>> CC(n + 1, vector<int>(amount + 1, 0));
    for (int x = 0; x<= n; x++) {
        CC[x][0] = 1;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= amount; j++)
        {
            if (j >= coins[i - 1])
            {
                CC[i][j] = CC[i - 1][j] + CC[i][j - coins[i - 1]];
            }
            else
            {
                CC[i][j] = CC[i - 1][j];
            }
        }
    }

    return CC[n][amount];
}

int main()
{
    int n;
    cout << "Enter the number of coins: ";
    cin >> n;

    vector<int> coins(n);
    for (int y = 0; y < n; y++)
    {
        cout << "Enter the value of coins " << y + 1 << ": ";
        cin >> coins[y];
    }

    cout << "Enter the amount: ";
    int amount;
    cin >> amount;

    int result = CoinChange(n, coins, amount);
    cout << "Maximum no of combination: " << result << endl;

    return 0;
}
