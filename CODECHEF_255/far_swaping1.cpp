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
        vector <int> v(n);
        for ( int i=0; i<n; i++)
        {
            cin >> v[i];
        }
        for (int step = 0; step < n; step++)
        {
            for (int i = 0; i < n - 1; i++)
            {
                if (abs(v[i] - v[i+1]) >= 2 && v[i] > v[i+1])
                {
                    swap(v[i], v[i+1]);
                }
            }
        }
        for ( int i=0; i<n; i++)
        {
            cout << v[i] <<" ";
        }
        cout << endl;
    }
    return 0;
}