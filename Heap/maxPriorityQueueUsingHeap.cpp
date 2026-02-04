// max prority queue 

// https://www.techiedelight.com/min-heap-max-heap-implementation-c/
// https://www.programiz.com/dsa/priority-queue

// we have to acheive these operation with these given time complexity to make a priority_queue using heap 
// Insert - O(logn), Remove - O(logn), FindTop/PeekElement - O(1)

// there are 2 properties of heap 
// 1. heap order property in this we have to maintain parent's priority higher then both childs this helps us to maintain findtop element operation time complexity 
// 2. complete binary tree property we have to insert a new value at left most possible place in heap tihs helps us to maintain insert and remove operations time complexity

// if we assume heap as a array then there are two rules 
// if parent's index is pi then left child index = 2*pi+1, right child index = 2*p+2
// if child's indez is ci then parent's index  = (ci-1)/2





class priorityQueueUsingHeap
{
private:
    vector<int> heap;
public:

    void upHeapify(int i){
        if(i==0) return;
        int pi = (i-1)/2;
        if(heap[pi] < heap[i]){
            swap(heap[pi],heap[i]);
            upHeapify(pi);
        }
    }

    void insert(int val){
        heap.push_back(val);
        upHeapify(heap.size()-1);
    }

    // maxheapify or downheapify
    void downHeapify(int pi){
        int largest = pi;
        int li = 2*pi + 1;
        if(li<heap.size() && heap[largest] < heap[li])   
            largest=li;
        int ri = 2*pi+2;
        if(ri<heap.size() && heap[largest] < heap[ri])   
            largest=ri;
        if(largest != pi){
            swap(heap[pi],heap[largest]);
            downHeapify(largest);
        }
    }

    int remove(){
        if(heap.size()==0) return -1;
        swap(heap[0],heap[heap.size()-1]);
        int val = heap[heap.size()-1];
        heap.pop_back();
        downHeapify(0);
        return val;
    }


    int peek(){
        if(heap.size()==0) 
            return -1;
        else               
            return heap[0];
    }   


    int size(){
        return heap.size();
    }


};

