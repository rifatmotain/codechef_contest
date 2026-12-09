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
        string s;
        cin >> n;
        cin >> s;
        int count = 1;
        int ans = 0;
        for(int i=1; i<n; i++)
        {
            if(s[i] == s[i-1])
            {
                count++;
            }
            else
            {
                ans += count / 3;
                count = 1;
            }
        }
        ans += count / 3;
        cout << ans << endl;
    }
    return 0;
}