#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        int n,x,y;
        cin >> n >>x>>y;
        int a[200001], b[200001];
        for(int i =1; i<=n; i++)
        {
            cin >> a[i];
        }
        for(int i =1; i <= n; i++)
        {
            cin>>b[i];
        }
        long long ans = 0;
        ans = (long long)a[x]*a[y];
        int low = min(b[x],b[y]);
        int high = max(b[x],b[y]);
        for(int i = 1; i <= n; i++)
        {
            if(i== x || i== y)
            {
                continue;
            }
            if(b[i] > low && b[i] < high)
            {
                ans += (long long)a[i]*(a[x]+a[y]);
            }
        }
        cout << ans<< endl;
    }
    return 0;
}