

#include <iostream>
#include <list>
using namespace std;
// list<int>::iterator it  < list<int> 타입의 반복자 선언 
//  입력  n개의 연결리스트 ,  int 형 k
void josephus( int n ,int k){
    list<int> people;
    for(int i =1; i<=n; ++i)  people.push_back(i);

    list<int>::iterator kill =people.begin();

    while(n>2){
        kill=people.erase(kill);
        if(kill==people.end()) kill=people.begin();
        --n;
        for(int i=0; i<k-1; ++i) {
            ++kill;
            if(kill==people.end()) kill=people.begin();
        } 
    }

    cout<< people.front()<<""<<people.back() << endl;

}   