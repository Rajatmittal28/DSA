#include<stdio.h>
#include<stdlib.h>
#define N 7
int queue[N];
int front=-1;
int rear=-1;
void enqueue(int);
void dequeue(void);
void display(void);
void peek(void);
int main()
{
    enqueue(5);
    enqueue(6);
    enqueue(7);
    enqueue(8);
    enqueue(9);
    display();
    dequeue();
    peek();
    display();
    dequeue();
    dequeue();
    peek();
    display();
    
}
void enqueue(int n)
{
    if (front==-1&&rear==-1)
    {
        front=rear=0;              // front is also becoming 0;
        queue[rear]=n;
        printf("inserted value is  %d",n);
        printf("\n");
    }
    else if (rear==N-1)
        printf("overflow");
    else
    {
        rear++;
        queue[rear]=n;
        printf("inserted value is  %d",n);
        printf("\n");
    }
}
void dequeue()
{
    if(front==-1&&rear==-1)
        printf("underflow");
    else if(rear==front)           // this is for running loop again from starting
        front=rear=-1;
    else
    {
        printf("deleted value is  %d",queue[front]);
        front++;
        printf("\n");
    }
}
void peek()
{
    printf("toppest value is %d",queue[front]);
    printf("\n");
}
void display()
{
    int i;
    printf("elements are: ");
    for(i=front;i<=rear;i++)
    printf("%d  ",queue[i]);
    printf("\n");
}




#include<bits/stdc++.h>

using namespace std;
class Queue {
  int * arr;
  int start, end, currSize, maxSize;
  public:
    Queue() {
      arr = new int[16];
      start = -1;
      end = -1;
      currSize = 0;
    }

  Queue(int maxSize) {
    ( * this).maxSize = maxSize;
    arr = new int[maxSize];
    start = -1;
    end = -1;
    currSize = 0;
  }
  void push(int newElement) {
    if (currSize == maxSize) {
      cout << "Queue is full\nExiting..." << endl;
      exit(1);
    }
    if (end == -1) {
      start = 0;
      end = 0;
    } else
      end = (end + 1) % maxSize;
    arr[end] = newElement;
    cout << "The element pushed is " << newElement << endl;
    currSize++;
  }
  int pop() {
    if (start == -1) {
      cout << "Queue Empty\nExiting..." << endl;
    }
    int popped = arr[start];
    if (currSize == 1) {
      start = -1;
      end = -1;
    } else
      start = (start + 1) % maxSize;
    currSize--;
    return popped;
  }
  int top() {
    if (start == -1) {
      cout << "Queue is Empty" << endl;
      exit(1);
    }
    return arr[start];
  }
  int size() {
    return currSize;
  }

};

int main() {
  Queue q(6);
  q.push(4);
  q.push(14);
  q.push(24);
  q.push(34);
  cout << "The peek of the queue before deleting any element " << q.top() << endl;
  cout << "The size of the queue before deletion " << q.size() << endl;
  cout << "The first element to be deleted " << q.pop() << endl;
  cout << "The peek of the queue after deleting an element " << q.top() << endl;
  cout << "The size of the queue after deleting an element " << q.size() << endl;

  return 0;
}




// in c++ stl <queue> 
// here bulit in functions push,pop
// for print there are two bulit in functions front and back 
// we can print from both sides by front() function print from front side and by back() print from back side 

// #include <iostream> 
// #include <queue> 
// using namespace std; 

// int main() 
// { 
// 	queue<int> mystack; 
// 	mystack.push(1); 
// 	mystack.push(2); 
// 	mystack.push(3); 
// 	mystack.push(4); 


// 	while (!mystack.empty()) { 
// 		cout << ' ' << mystack.front(); 
// 		mystack.pop(); 
// 	} 
// } 



// if we want to make a priority queue 
// priorty queue print the data in assending or decending order means in a specific pattern by deafult in desending order
// if we want in assending order then we should use greater<int> in declration of queue
// then we can use priority_queue instead of simple queue

// #include<queue>
// using namespace std;
// int main(){
//     priority_queue<int> q;                       priority_queue<int,greater<int> > q; this is for assending order                                
//     q.push(300);
//     q.push(200);
//     q.push(400);
//     q.push(1);

//     while(!q.empty()){
//         cout<<q.top()<<" ";
//         q.pop();
//     }
// }


//ans -   400 300 200 1