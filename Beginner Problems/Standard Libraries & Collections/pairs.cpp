#include <bits/stdc++.h>
using namespace std;

void explainPair(){
    pair<int, int> p = {1, 3};
    cout<<p.first<<" "<<p.second<<endl;

    pair<int, pair<int, int>> q = {1, {2, 3}};
    cout<<p.first<<" "<<q.second.second<<" "<<q.second.first<<endl;

               //index -->    0      1      2
    pair<int, int> arr[] = {{1,2}, {3,4}, {5,6}};
    cout<<arr[1].second<<" "<<arr[1].first<<endl;
}

int main() {
    explainPair();
    return 0;
}