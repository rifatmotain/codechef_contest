#include<bits/stdc++.h>
using namespace std;
int main ()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    if (2+3+4==n)
    {
        cout << '1';
    }
    else if (1+3+4==n)
    {
        cout << '2';
    }
    else if (1+2+4==n)
    {
        cout << '3';
    }
    else
    {
        cout << '4';
    }
    return 0;
}