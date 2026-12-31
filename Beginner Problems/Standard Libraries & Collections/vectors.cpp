
#include <bits/stdc++.h>
using namespace std;

void explainVector() {

// Declaration ----->
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2);  // Generally faster than push_back()

    vector<pair<int, int>> vec;
    vec.push_back({1, 2});
    vec.emplace_back(1, 2);  // No need to use {} here

    vector<int> a(5, 100);  // Vector size is 5, all elements are initialized with 100

    vector<int> b(5);       // Vector size is 5, all elements are initialized with 0

    vector<int> v1(5, 20);
    vector<int> v2(v1);     // Copies all elements of v1 into v2

    vector<int> x = {5, 10, 22, 3, 4};

// Access the elements ------>
    cout <<"normal printing a value by indexing : "<< v[0] << " " << v.at(0) << endl;
    cout <<"normal printing a value by a v.back() : "<< v.back() << " "<<endl;  // Accesses the last element

    // Iterators are another way to access elements
    // An iterator points to an address
    vector<int>::iterator it = x.begin();       // begin point to the 0th index

    it++;  // Moves iterator to the next element

    cout <<"printing values by noraml pointer way : "<< *(it) << " "<<endl;  // Dereferencing gives the element value

    it = it+2;
    cout<<"printing values by noraml pointer way after +2 : "<<*(it)<<" "<<endl;

    // vector<int>::iterator itt = x.end();        // end is point to the next to 4 which is outside the memory
    // vector<int>::iterator ittt = x.rend();       // same but in reverse thts mean before  5 its pointing
    // vector<int>::iterator itttt = x.rbegin();


// printing the elements ----->
    cout<<"printing values by iterator : ";
    vector<int> y = {5, 10, 22, 3, 4};
    
    for(vector<int>::iterator it = y.begin(); it!=y.end(); it++){
        cout<<*(it)<<" ";
    }

    // automatic data assisgn to data type --> auto
    // like : int a = 5; ---> auto a = 5; ---> automatically knows its a integer
    cout<<endl<<"now here is a shortcut used auto : ";
    for(auto it = y.begin(); it!=y.end(); it++){
        cout<<*(it)<<" ";
    }

    cout<<endl<<"another way shortcut used auto : ";
    for(auto it : y){
        cout<<it<<" ";
    }cout<<endl;




// deletion of vectors  ----->
    vector<int> z = {10,20,12,23,55,78};
    cout<<"original element : ";
    for(auto n : z){
        cout<<n<<" ";
    }cout<<endl;

    vector<int>::iterator n = z.begin();
    z.erase(z.begin()+1);       // {10, erased, 12, 23, 55, 78}
    cout<<"erase begin()+1 element : ";
    for(auto n : z){
        cout<<n<<" ";
    }cout<<endl;


    z.erase(z.begin()+2, z.begin()+4);  // {10, alredy_erased, erase, erase, 55, 78} --> [start,end)
    cout<<"erase (z.begin()+2, v.begin()+4)element : ";
    for(auto n : z){
        cout<<n<<" ";
    }cout<<endl;


// insert funtion ----> 
    vector<int>k(2,100);             //  {100, 100}
    k.insert(k.begin(), 300);        //  {300, 100, 100}
    k.insert(k.begin()+1, 2,10);     //  {300, 10, 10, 100, 100}
        //                |  |
        //        (quantity) (which no. is inserted)

    
    // copy vector into a another vector 
    vector<int> copy(2,50);         // {50, 50}
    k.insert(v.begin(), copy.begin(), copy.end());      // {50, 50, 300, 10, 10, 100, 100}


    // how many elemts in the vector
    cout<<k.size();         // {50, 50, 300, 10, 10, 100, 100} ----> 7

    k.pop_back();           // {50, 50, 300, 10, 10, 100, pop()}

    // v1 -> {10, 20}
    // v2 -> {30, 40}
    v1.swap(v2);        // v1 -> {30, 40} , v2 -> {10, 20}
    v.clear();      // erase the entire vector

    cout<<v.empty();






}

int main() {
    explainVector();
    return 0;
}
