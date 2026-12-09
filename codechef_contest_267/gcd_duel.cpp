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
        int n,k;
        cin >>n >>k;
        int a[2001];
        for(int i = 0; i<n; i++)
        {
            cin >>a[i];
        }
        int ans = 0;
        int first = 0;
        for(int i = 0; i < n; i++)
        {
            if(a[i] == 1)
            {
                continue;
            }
            int ok = 1;
            long long boro = 1;
            for(int j = 0; j<n; j++)
            {
                if(i != j)
                {
                    if(gcd(a[i],a[j]) != 1)
                    {
                        ok = 0;
                    }
                    if(boro<=k)
                    {
                        boro = (boro/gcd(boro, (long long)a[j])) *a[j];
                    }
                }
            }
            if(ok == 1)
            {
                ans++;
                if(boro <= k)
                {
                    first = 1;
                }
            }
        }
        if(first == 0)
        {
            cout <<"Bob"<<endl;
        }
        else if(ans %2 == 1)
        {
            cout << "Alice"<< endl;
        }
        else
        {
            cout << "Bob"<< endl;
        }
    }
    return 0;
}