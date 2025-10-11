class Stack {
private:
    int count;
    Node* topNode;
    
public:
    Stack() : topNode(nullptr), count(0) {}

    void push(int value){
        Node * newNode = new Node(value);
        newNode->next=topNode;
        topNode=newNode;
        count++;

    };
    int pop(){
        int popData= topNode->data;
        Node* temp = topNode; 
        topNode=topNode->next;
        delete temp;
        count--;
        return popData;
    };
    int top(){
        int topData=topNode->data;
        return topData;
    };

    bool empty(){
        return topNode==nullptr;
    };

    int size(){
        return count;
    };
};

struct Node {
    int data;
    Node * next;

    Node(int value) : data(value), next(nullptr){}
}