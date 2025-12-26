#include <bits/stdc++.h>
using namespace std;

// count mini square. that sum to n
int getMinsquare(int n)
{
    // base case
    if (n <= 3)
        return n;

    // create a DP table to store sq
    int *dp = new int[n + 1];

    // getMinSquare table for base case entries
    dp[0] = 0;
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 3;

    for (int i = 4; i <= n; i++)
    {

        // max value is i as i can always be represented
        // as 1*1 + 1*1 + ......
        dp[i] = i;

        // go through all smaller no. to recursively find mini
        for (int x = 1; x <= ceil(sqrt(i)); x++)
        {
            int temp = x * x;
            if (temp > i)
                break;
            else
                dp[i] = min(dp[i], 1 + dp[i - temp]);
        }
    }
    // store result and free dp[]
    int res = dp[n];
    delete[] dp;

    return res;
}
int main()
{
    cout << getMinsquare(6);
    return 0;
}