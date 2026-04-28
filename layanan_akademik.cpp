#include <bits/stdc++.h>
using namespace std;

#define MAX 10000
int urutan = 0;

class Queue{
    
    private:
    char arr[MAX];
    int front, rear;
    
    public:
    
    Queue() {
       front = -1;
       rear = -1;
    }
    
    bool isEmpty(){
        return (front == -1);
    }
    
    bool isFull(){
        return (rear == MAX - 1);
    }
    
    void enqueue(char x){
        
        if(isFull()){
            cout << "Queue Overflow\n";
        }
        
        if(isEmpty()){
            front = 0;
        }
        
      urutan++;
        
        arr[++rear] = x;
        cout << "Mahasiswa " << x << " masuk ke queue dengan urutan " << urutan <<  "\n";
    }
    
    void dequeue() {
        if(isEmpty()){
            cout << "Queue Underflow\n";
            return;
        }
        cout << "Mahasiswa " << arr[front] << " keluar dari queue\n";
        if(front == rear){
            front = rear = -1;
        } else{
            front++;
        }
    }
    
    void display() {
        if(isEmpty()){
            cout << "Queue kosong\n";
            return;
        }
        cout << "Kondisi Antrean: ";
        for(int i = front; i <= rear; i++){
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
    
};

int main() {
    
    Queue q;
    
    
    
    q.enqueue('A');
    q.enqueue('B');
    q.enqueue('C');
    
    q.dequeue();
    
    q.enqueue('D');
    
    q.display();
    
    
    
    return 0;
}