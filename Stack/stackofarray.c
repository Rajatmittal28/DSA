#include <stdio.h>
#include <stdlib.h>
#define SIZE 100
int stack[SIZE];
int top = -1;
void push(int );
void pop();
void peek();
void display();
int main()
{
    int choice,data;
    while(1)
    {    
        printf("  1. Push 2. Pop 3.peek 4.display ");
        printf(" Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)  
        {
            case 1: 
                printf(" Enter data to push into stack: ");
                scanf("%d", &data);
                push(data);
                break; 
            case 2: 
                pop();
                break;
            case 3: 
                peek();
                break;
            case 4: 
                display();
                break;
                default: 
                printf("Invalid choice\n");
        }
    }
    return 0;
}
void push(int data)
{
    if (top >= SIZE)
    {
        printf("Overflow\n");
        return;
    }
    top++;
    stack[top] = data;
}
void pop()
{
    if(top==-1)
    printf("underflow");
    else
    {
        printf("pooped element is %d \n",stack[top]);
        top--;
    }
}
void peek()
{
    if(top==-1)
        printf("empty");
    else
        printf("toppest element is  %d  \n",stack[top]);
}
void display()
{
    int i;
    for(i=top;i>=0;i--)
    {
        printf("%d   ",stack[i]);
        printf("\n");
    }
}





#include<bits/stdc++.h>

using namespace std;
class Stack {
  int size;
  int * arr;
  int top;
  public:
    Stack() {
      top = -1;
      size = 1000;
      arr = new int[size];
    }
  void push(int x) {
    top++;
    arr[top] = x;
  }
  int pop() {
    int x = arr[top];
    top--;
    return x;
  }
  int Top() {
    return arr[top];
  }
  int Size() {
    return top + 1;
  }
};
int main() {

  Stack s;
  s.push(6);
  s.push(3);
  s.push(7);
  cout << "Top of stack is before deleting any element " << s.Top() << endl;
  cout << "Size of stack before deleting any element " << s.Size() << endl;
  cout << "The element deleted is " << s.pop() << endl;
  cout << "Size of stack after deleting an element " << s.Size() << endl;
  cout << "Top of stack after deleting an element " << s.Top() << endl;
  return 0;
}



// CPP program to illustrate  <stack>
// here bulit in funstions push,pop,top

// #include <iostream> 
// #include <stack> 
// using namespace std; 

// int main() 
// { 
// 	stack<int> mystack; 
// 	mystack.push(1); 
// 	mystack.push(2); 
// 	mystack.push(3); 
// 	mystack.push(4); 
// 	// Stack becomes 1, 2, 3, 4 

// 	mystack.pop(); 
// 	mystack.pop(); 
// 	// Stack becomes 1, 2 

// 	while (!mystack.empty()) { 
// 		cout << ' ' << mystack.top(); 
// 		mystack.pop(); 
// 	} 
// } 

