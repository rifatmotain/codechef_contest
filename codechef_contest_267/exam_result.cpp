#include<bits/stdc++.h>
using namespace std;
int main ()
{
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int a[3];
    int sum=0, count=0;
    for ( int i=0; i<3; i++)
    {
        cin >> a[i];
        sum=sum+a[i];
    }
    for ( int i=0; i<3; i++)
    {
        if ( a[i] >= 35 && sum >= 120)
        {
            count++;
        }
    }
    if (count==3)
    {
        cout << "PASS";
    }
    else{
        cout << "FAIL";
    }
    return 0;
}