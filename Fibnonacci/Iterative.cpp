const int N = 50;
ll dp[N];

ll fibo(int n)
{
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    return dp[n];
}
void dosomethingbig()
{
    cout << fibo(20) << endl;
}
