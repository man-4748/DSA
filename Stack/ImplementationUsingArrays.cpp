#include <iostream>
using namespace std;
class Stack{// user defined data structure.
    int arr[5];
    int idx = -1; // points to topmost element

    public:
    void push(int val){
        if(idx==4){
            cout<<"Stack is full"<<endl;
            return ;
        }
        idx++;
        arr[idx] = val;
    }
    void pop(){
        if(idx==-1){
            // if top-index = -1 : we are in underflow condition
            cout<<"Stack is already empty"<<endl;
        }
        idx--;
    }
    int top(){
        return arr[idx];
        if(idx==-1){
            cout<<"Stack is empty"<<endl;
        }
    }
    int size(){
        return idx+1;
    }
    bool isEmpty(){
        if(idx==-1)return true;
        else return false;
    }
};
int main() 
{
    // Implementing a stack using arrays
    Stack st;
    //cout<<st.isEmpty()<<endl;
    st.push(20);
    st.push(40);
    st.push(50);
    st.push(60);
    st.push(150);
    st.push(60);
    //st.pop();
    cout<<st.size()<<endl;
    cout<<st.top()<<endl;
    cout<<st.isEmpty();
}
