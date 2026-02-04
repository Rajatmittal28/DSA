// leetcode 295. Find Median from Data Stream

// The median is the middle value in an ordered integer list. If the size of the list is even, there is no middle value and the median is the mean of the two middle values.

// For example, for arr = [2,3,4], the median is 3.
// For example, for arr = [2,3], the median is (2 + 3) / 2 = 2.5.
// Implement the MedianFinder class:

// MedianFinder() initializes the MedianFinder object.
// void addNum(int num) adds the integer num from the data stream to the data structure.
// double findMedian() returns the median of all elements so far. Answers within 10-5 of the actual answer will be accepted.
 


// aayushi sharma video youtube
class MedianFinder {
public:
    MedianFinder() {}
    priority_queue<int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap;
    void addNum(int num) {
        if(maxheap.empty() || maxheap.top() > num) 
            maxheap.push(num); 
        else 
            minheap.push(num);
        
        if(maxheap.size() > minheap.size()+1){
            minheap.push(maxheap.top());
            maxheap.pop();
        }
        else if(minheap.size() > maxheap.size()+1){
            maxheap.push(minheap.top());
            minheap.pop();
        }
    }
    
    double findMedian() {
        
        if(maxheap.size() == minheap.size()){
            int val = maxheap.top() + minheap.top();
            return double(val/2.0);
        }
        else {
            if(maxheap.size() > minheap.size()){
                return maxheap.top();
            }
            else {
                return minheap.top();
            }
        }
        
    }
};
