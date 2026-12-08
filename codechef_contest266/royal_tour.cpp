#include<bits/stdc++.h>
using namespace std;
int main ()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        long long n,m,r,c;
        cin >>n>>m;
        cin>> r >>c;
        long long a =max(r - 1, c - 1);
        long long b = max(r -1,m-c);
        long long d = max(n - r, c- 1);
        long long e = max(n - r, m -c);
        long long span = max(n -1,m -1) +2*min(n-1,m - 1);
        long long ans1 = a+span;
        long long ans2 =b +span;
        long long ans3 =d + span;
        long long ans4 = e +span;
        long long ans = min({ans1, ans2,ans3,ans4});
        cout << ans << endl;
    }
    return 0;
}
