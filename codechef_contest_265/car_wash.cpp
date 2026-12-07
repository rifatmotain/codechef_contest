#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n, m;
        int k;
        cin >> n >> m >> k;
        vector<pair<long long, long long>> v(k);
        for(int i = 0; i < k; i++)
        {
            cin >> v[i].first >> v[i].second;
        }

        sort(v.begin(), v.end());
        vector<long long> ans;
        for(int i = 0; i < k; i++)
        {
            auto it = upper_bound(ans.begin(), ans.end(), v[i].second);

            if(it == ans.end())
            {
                ans.push_back(v[i].second);
            }
            else
            {
                *it = v[i].second;
            }
        }
        cout << n + m - 1 + ans.size() << endl;
    }
    return 0;
}
