#include<bits/stdc++.h>
using namespace std;
    // Heighest elemnts are alwys on top
void explainPQ(){
    // Max Heap -->
    priority_queue<int>pq;

    pq.push(5);             // {5}
    pq.push(2);             // {5, 2}
    pq.push(8);             // {8, 5, 2}
    pq.emplace(10);         // {10, 8, 5, 2}

    cout<<pq.top()<<endl;         // paint 10
    
    pq.pop();               // {8, 5, 2}

    cout<<pq.top()<<endl;         // print 8

    // swap size empty function same as others

// Now Heighest elemnts are alwys on bottom
    // Minimum Heap -->
    priority_queue<int, vector<int>, greater<int>> pqq;
    
    pqq.push(5);             // {5}
    pqq.push(2);             // {2, 5}
    pqq.push(8);             // {2, 5, 8}
    pqq.emplace(10);         // {2, 5, 8, 10}

}

int main(){
    explainPQ();
}
