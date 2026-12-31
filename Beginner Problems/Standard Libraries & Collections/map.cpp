#include <bits/stdc++.h>
using namespace std;
// {key, value} --> key can be a any data_type
// map store unique keys and in sorted order
void explainMap(){

    map<int, int> mpp;                      // key, value
    map<int, pair<int, int>> mpp1;          // key, 2-values
    map<pair<int,int>, int> mpp2;           // 2-keys, value

    mpp2[{2,3}] = 10;       // key = {2,3} , value = {10}


    mpp[1] = 2;              // key = 1 , value = 2       --> internal map it store like {1,2}
    mpp.emplace(3, 1);       // key = 3, value = 1        --> {3, 1}
    mpp.insert({2, 3});      // {2, 3}
// [{1,2}, {3,1}, {2,3}]  ---> sorted order of key : [{1,2}, {2,3}, {3,1}]

    for(auto it : mpp){
        cout<<it.first<<" "<< it.second<<endl;   // print --> 1 2, 2 3, 3 1
    }

    cout<<mpp[1]<<endl; // value at mpp 1 : 2
    cout<<mpp[5]<<endl; // not a key presrnt it mean : 0

    auto it = mpp.find(3);
    cout<<(*it).second<<endl;

    it = mpp.find(5);

    // This is the syntax
    it = mpp.lower_bound(2);
    it = mpp.upper_bound(3);


    // erase, swap, size, empty  are same as above
}

int main() {
    explainMap();
    return 0;
}