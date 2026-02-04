// implement n stacks in an array 
// O(1), O(S+N) 

class NStack{
    int *arr;
    int *top;
    int *next;
    int n,s;
    int freespot;
public:
    NStack(int N,int S){
        n = N;
        s = S;
        arr = new int[s];
        top = new int[n];
        next = new int[s];

        for(int i=0;i<n;i++)
            top[i] = -1;
        
        for(int i=0;i<s;i++)
            next[i] = i+1;
        next[s-1] = -1;
        freespot = 0;
    }

    bool push(int x,int m){
        if(freespot == -1) return false;
        // find index
        int index = freespot;
        // push the value at index 
        arr[index] = x;
        // update freespot
        freespot = next[index];
        // update next array 
        next[index] = top[m-1];
        // update top array 
        top[m-1] = index;
        return true;
    }

    int pop(int m){
        if(top[m-1] == -1) return false;
        // reverse process of push function 
        int index = top[m-1];
        top[m-1] = index;
        next[index] = index;
        freespot = index;
        return arr[index];
    }

};