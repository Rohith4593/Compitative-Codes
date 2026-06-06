#include<bits/stdc++.h>
using namespace std;

void vectors(){
vector<int> v;              // empty
vector<int> v(5);           // size 5, default 0
vector<int> v(5, 10);       // size 5, all 10
v[0];            // direct access
v.at(0)  ;       // safer access
v.front();       // first element
v.back();        // last element
v.push_back(10);    // add at end
v.emplace_back(20); // faster insert
v.pop_back();       // remove last element
v.clear();          // remove all elements
v.size();       // number of elements
v.empty();      // true if empty
v.capacity();   // allocated memory size
v.begin();      
v.end();
v.rbegin();     // reverse begin
v.rend();

for(auto it = v.begin(); it != v.end(); it++)
    cout << *it << " ";

v.insert(v.begin()+2, 100);   // insert at index 2
v.erase(v.begin()+2);         // delete index 2
v.erase(v.begin(), v.begin()+3);  // delete range
v.resize(10);      // change size


sort(v.begin(), v.end());
reverse(v.begin(), v.end());
max_element(v.begin(), v.end());
min_element(v.begin(), v.end());
accumulate(v.begin(), v.end(), 0);
count(v.begin(), v.end(), 5);
find(v.begin(), v.end(), 10);  

rotate(v.begin(), v.begin()+2, v.end());
}

int main(){
    vectors();
}
