#include<bits/stdc++.h>
using namespace std;
int main ()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b;
    cin >> a >> b;
    if ((a+b)%2==0)
    {
        cout << ((a+b)/2)-b;
    }
    else{
        cout << "-1";
    }
    return 0;
}