#include <bits\stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int cal = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            cal = min(cal, (a[i] + a[j] + j - i));
        }
    }
    cout << cal;
    
}
