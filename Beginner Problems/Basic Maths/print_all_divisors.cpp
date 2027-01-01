#include <bits/stdc++.h>
using namespace std;

// int allDivisors(int n){
//     for(int i=1; i<=n;i++){
//         if(n%i == 0) cout<<i<<" ";
//     }
// }

// another way --->
int allDivisors(int n)
{
    vector<int> ls;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if ((n / i) != i)
            {
                ls.push_back(n / i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for (auto it : ls)
        cout << it << " ";
}

int main()
{
    int n;
    cout << "Enter a number : ";
    cin >> n;
    allDivisors(n);
    return 0;
}