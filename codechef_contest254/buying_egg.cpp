#include<bits/stdc++.h>
using namespace std;
int main ()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int x,y,f;
    cin >> x >> y >> f;
    int cost1= x*12;
    int cost2 = y*12+f;
    cout << min (cost1,cost2);
    return 0;
}