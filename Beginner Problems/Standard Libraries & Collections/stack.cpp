#include<bits/stdc++.h>
using namespace std;
    // LIFO : Last In Firt Out
void explainStack(){
    stack<int> st;
    st.push(1);     // {1}
    st.push(2);     // {2, 1}
    st.push(3);     // {3, 2, 1}
    st.push(3);     // {3, 3, 2, 1}
    st.emplace(5);  // {5, 3, 3, 2, 1}

    cout<<st.top();         // prints --> 5 which is the last elemnt which inserted in the last  

    st.pop();       // st looks like {3, 3, 2, 1}

    cout<<st.top();         // now on top is 3
    cout<<st.size();        // 4 --> {3, 3, 2, 1}
    cout<<st.empty();       // false


    stack<int>st1, st2;
    st1.swap(st2);
}

int main(){
    explainStack();

}