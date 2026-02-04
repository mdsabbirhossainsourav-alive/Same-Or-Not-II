#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n,m;
    cin >> n >> m;
    vector<int> stack(n);
    vector<int> queue(m);
    for(int i=0; i<n; i++)
    {
        cin >> stack[i];
    }
    for(int i=0; i<m; i++)
    {
        cin >> queue[i];
    }
    if(n != m) 
    {
        cout << "NO" << endl;
        return 0;
    }
    reverse(stack.begin(),stack.end());
    if(stack == queue) 
    {
        cout << "YES" << endl;
    }
    else 
    {
        cout << "NO" << endl;
    }
    return 0;
}
