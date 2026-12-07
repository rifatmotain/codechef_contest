#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        int cnt = 1;
        for(int i = 1; i < n; i++)
        {
            if(s[i] != s[i - 1])
            {
                cnt++;
            }
        }
        if(k >= cnt)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
