#include <iostream>
#include <list>
using namespace std;

int main() {

    list<int> list;

    for(int i=1; i<5; ++i) list.push_back(i);
    
    list.push_front(0);
    list.pop_back();
    list.pop_front();
    list.empty();
    list.size();
    list.push_back(1);
    list.sort();
for (int x : list) cout << x << " ";
    cin.get();
return 0;
}