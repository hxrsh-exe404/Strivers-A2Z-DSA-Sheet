#include<bits/stdc++.h>
using namespace std;
    // FIFO : First In Firt Out
void explainQueue(){
    queue<int> q;
    q.push(1);          // {1}
    q.push(2);          // {1, 2}
    q.emplace(4);       // {1, 2, 4}

    q.back() += 5;      // back mean last one +5 ==> 4+5 = 9  {1, 2, 9}

    cout<<q.back()<<endl;     // print 9

    cout<<q.front()<<endl;    // print 1

    q.pop();            // {2,9}

    cout<<q.front()<<endl;    // print 2

    // size swap empty same as stack
}

int main(){
    explainQueue();

}