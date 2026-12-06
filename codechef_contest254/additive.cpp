#include<bits/stdc++.h>
using namespace std;
int main ()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i=0; i<n; i++)
        {
            cin >> a[i];
        }
        sort (a,a+n);
        int current=1;
        int mx = 1;
        for (int i=0; i<n; i++)
        {
            if (a[i]==a[i+1])
            {
                current++;
            }
            else
            {
                current=1;
            }
            mx = max(mx, current);
        }
        cout << (mx + 1) / 2 << "\n";
    }
    return 0;
}