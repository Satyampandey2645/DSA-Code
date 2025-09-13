#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int x){
        this->data = x;
        this->next = nullptr;
    }
};

class MyStack{
    private:
    Node* top;

    public:
    MyStack(){
        top = nullptr;
    }

    bool empty(){
        return top == nullptr;
    }

    void push(int x){
        Node* N = new Node(x);
        N->next = top;
        top = N;
    }

    void pop(){
        if(empty()){
            cout<<"Underflow";
        }else{
            Node* temp = top;
            top = temp->next;
            delete temp;
        }
    }

    int peek(){
        if(empty()){
            cout<<"Empty";
            return -1;
        }else{
            return top->data;
        }
    }
};

int main()
{
    MyStack s;
    s.push(10);
    s.push(20);
    cout << "Top element: " << s.peek() << endl;
    s.pop();
    cout << "Top element after pop: " << s.peek() << endl;
    
    return 0;
}