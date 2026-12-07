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
            int l = 0, r = ans.size();
            while(l < r)
            {
                int mid = (l + r) / 2;

                if(ans[mid] > v[i].second)
                    r = mid;
                else
                    l = mid + 1;
            }
            if(l == ans.size())
            {
                ans.push_back(v[i].second);
            }
            else
            {
                ans[l] = v[i].second;
            }
        }
        cout << n + m - 1 + ans.size() << endl;
    }
    return 0;
}