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
        int n,k;
        int sum=0;
        cin >> n >>k;
        int p=k;
        vector<int> v(n);
        for (int i=0; i<n; i++)
        {
            cin >> v[i];
        }
        while(k--)
        {
            if (v.front() >= v.back())
            {
                v.pop_back();
            }
            else
            {
                v.erase(v.begin());
            }
        }
        for (int i=0; i<n-p; i++)
        {
            sum=sum+v[i];
        }
        cout << sum << endl;
    }
    return 0;
}