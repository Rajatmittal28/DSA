
class KQueue{
    int n,k,freespot;
    int *front,*rear,*next,*arr;
public:
    KQueue(int n,int k){
        this->n = n;
        this->k = k;
        front = new int[k];
        rear = new int[k];
        next = new int[n];
        arr = new int[n];
        for(int i=0;i<k;i++){
            front[i] = -1;
            rear[i] = -1;
        }
        for(int i=0;i<n;i++)
            next[i] = i+1;
        next[n-1] = -1;
        freespot = 0;
    }

    void enqueue(int data,int qn){
        // overflow
        if(freespot == -1) return;
        // find first free index 
        int index = freespot;
        // update freespot
        freespot = next[index];
        
        // check whether this is first element of qn then update its front
        if(front[qn-1] == -1)
            front[qn-1] = index;
        // if not first element then link new element to prev element
        else 
            next[rear[qn-1]] = index;
        
        // update next bcoz now on current index no free slot so put -1
        next[index] = -1;
        // update rear
        rear[qn-1] = index;
        // push data at index 
        arr[index] = data;
    }

    int dequeue(int qn){
        // underflow
        if(front[qn-1] == -1) return;
        // find first index to pop
        int index = front[qn-1];
        // update front 
        front[qn-1] = index;
        // update next (bcoz we will pop value from index so now it will be freespot)
        next[index] = freespot;
        // update freespot to current index bcoz we are poping value from index
        freespot = index;
        return arr[index];
    }

};