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
        int n;
        cin >> n;
        long long a[5001];
        long long sum = 0;
        long long mx = 0;
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
            sum = sum + a[i];
            if(a[i] > mx)
            {
                mx = a[i];
            }
        }
        long long ans = sum - mx;
        for(int i = 0; i < n; i++)
        {
            long long newsum = sum + a[i];
            long long newmax = max(mx, 2 * a[i]);
            long long score = newsum - newmax;
            if(score > ans)
            {
                ans = score;
            }
        }
        cout << ans << endl;
    }
    return 0;
}