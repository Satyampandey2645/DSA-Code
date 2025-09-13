#include<iostream>

using namespace std;

class MyStack{
    public:
    int top;
    int arr[1000];

    MyStack(){
        top = -1;
    }

    void push(int x){
        if(top == 999) cout<<"Overflow";
        else{
            top++;
            arr[top] = x;
        } 
    }

    void pop(){
        if(top == -1){
            cout<<"Underflow";
        }else{
            top--;
        }
    }

    int peek(){
        if(top == -1){
            cout<<"Empty";
            return -1;
        }else{
            return arr[top];
        }
    }

    bool empty(){
        if(top == -1){
            return true;
        }else{
            return false;
        }
    }
};
int main()
{
    MyStack stk;

    stk.push(10);
    stk.push(20);
    stk.push(30);
    
    cout << "Top element: " << stk.peek() << endl; 

    stk.pop();
    cout << "Top element after pop: " << stk.peek() << endl; 

    return 0;
}