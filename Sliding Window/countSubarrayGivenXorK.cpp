// count Subarrays With given XOR value k

// prefix XOR of a subarray ending at index i is xr. In that subarray, we will search for another subarray ending at index i, whose XOR is equal to k.
// if this is possible then prefix XOR of the rest of the subarray will be xr^k

//  x^k = xr   
//  x^k ^k = xr^k     (doing ^k both sides )
//  x = xr^k             (this is the formula we will use )


int subarraysWithXorK(vector<int> a, int k) {
    int n = a.size(); 
    int xr = 0;
    map<int, int> mpp; 
    mpp[xr]++;
    int cnt = 0;

    for (int i = 0; i < n; i++) {
        // prefix XOR till index i:
        xr = xr ^ a[i];

        //By formula: x = xr^k:
        int x = xr ^ k;

        // add the occurrence of xr^k to the count:
        cnt += mpp[x];

        // Insert the prefix xor till index i into the map:
        mpp[xr]++;
    }
    return cnt;
}