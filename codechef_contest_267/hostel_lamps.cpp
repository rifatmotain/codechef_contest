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
        int a[101] ={0};
        for(int i= 1; i<= n; i++)
        {
            for(int j =i; j<=n; j=j+i)
            {
                if(a[j]== 0)
                    a[j] = 1;
                else
                    a[j] = 0;
            }
            if(a[i]==1 && i < n)
            {
                if(a[i + 1] == 0)
                    a[i + 1] = 1;
                else
                    a[i + 1] = 0;
            }
        }
        int ans = 0;
        for(int i = 1; i<= n; i++)
        {
            if(a[i] == 1)
            {
                ans++;
            }
        }
        cout << ans << endl;
    }
    return 0;
}