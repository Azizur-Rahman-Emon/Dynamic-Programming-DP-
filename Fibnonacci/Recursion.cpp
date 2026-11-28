const int N = 50;
ll dp[N];
bool visited[N];
ll fibo(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    if (visited[n])
        return dp[n];
    dp[n] = fibo(n - 1) + fibo(n - 2);
    visited[n] = true;
    return dp[n];
}
void dosomethingbig()
{
    cout << fibo(20) << endl;
}
