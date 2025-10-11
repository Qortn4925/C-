#include <iostream>
#include <vector>
using namespace std;

class Stack2 {
private:
    vector<int> data;


public:
    int pop(){ 
        int value = data.back();
        data.pop_back();
        return value;
    };

    int top(){
     return data.back();
    }

    void push(int value){
        data.push_back(value);
    };

    bool empty(){
        return data.empty();
    };

    int size(){
        return data.size();
    };
};