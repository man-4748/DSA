#include <iostream>
#include <queue>
using namespace std;
void printQueue(queue<int> &Q){
    
    int n = Q.size();
    while(n--){
        int ele = Q.front();
        cout<<ele<<" ";
        Q.pop();
        Q.push(ele);
    }
    cout<<endl;
}
int main() 
{
    // Intro to Queue: FIFO linear data structure
    // First come first served FCFS 
    // Operations : enqueue(push), deque(pop),size

    // Singly Ended queue...
    queue<int>q;
    // STL OF Queue
    q.push(10); // add at back 10
    q.push(100);// 10 100
    q.push(50); // 10 100 50
    q.push(200); // 10 100 50 200
    printQueue(q);
    q.pop();   // remove from front   100 50 200
    q.push(199); // 100 50 200 199
    printQueue(q);
    q.pop(); // 50 200 199
    printQueue(q);
}
