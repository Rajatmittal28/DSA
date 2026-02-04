// Given an array of integers ‘ARR’ and an integer ‘X’, you are supposed to find the number of subarrays of 'ARR' which have bitwise XOR of the elements equal to 'X'.

// sde sheet striver 

int subarraysXor(vector<int> &arr, int x)
{
    unordered_map<int,int> mp;
    
    int  n = arr.size();
    int Xor = 0;
    int count = 0;
    for(int i=0;i<n;i++){
        Xor ^= arr[i];
        if(Xor == x) count++;
        
        // checking for another possible values by which we can get xor equal to x so check how may possible values are present in our map
        int anotherPossibleAns = x^Xor;
        if(mp.count(anotherPossibleAns) != 0) 
            count += mp[anotherPossibleAns];
        mp[Xor]++;
    }
    
    return count;
}