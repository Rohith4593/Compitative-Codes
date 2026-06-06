#include<bits\stdc++.h>
using namespace std;

void solve(){
    list<int> l;
    l.push_back(1);
    l.pop_back();

    l.emplace_back(1);
    l.emplace_front(1);

    l.push_front(1);
    l.pop_front();
           
   
    l.remove(10);         // remove all 10s
    l.clear();     
    
    l.front();    
    l.back();

    auto it = l.begin();
    advance(it, 2);   // move iterator 2 steps

    l.insert(it, 100);   // insert before it
    l.erase(it);         // erase element at it

    find(l.begin(), l.end(), 10);

    count(l.begin(), l.end(), 5);

    min_element(l.begin(), l.end());

    max_element(l.begin(), l.end());

    accumulate(l.begin(), l.end(), 0);

    reverse(l.begin(), l.end());

    for_each(l.begin(), l.end(), [](int x){ cout << x << " "; });

    unique(l.begin(), l.end());

    rotate(l.begin(), next(l.begin(), 2), l.end());
}

int main(){

}
