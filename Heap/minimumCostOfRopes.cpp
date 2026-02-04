// There are given N ropes of different lengths, we need to connect these ropes into one rope. The cost to connect two ropes is equal to sum of their lengths. The task is to connect the ropes with minimum cost.

long long minCost(long long arr[], long long n) {
    priority_queue<long,vector<long>,greater<long>>q;
    for(int i=0;i<n;i++)
        q.push(arr[i]);
    long long cost=0;
    while(q.size()>=2){
        long long a=q.top();
        q.pop();
        long long b=q.top();
        q.pop();
        cost=cost+a+b;
        q.push(a+b);
    }
    return cost;
}