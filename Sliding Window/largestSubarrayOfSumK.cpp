// find length of largest subarray which sum is equal to k 

int largestSubarrayOfSumK(vector<int> &arr,int k){
    int n = arr.size();
    int maxi = INT_MIN;
    int i=0,j=0,sum=0;
    while(j<n){
        sum += arr[j];
        if(sum < k) j++;
        else if(sum == k){
            maxi = max(maxi,j-i+1);
            j++;
        }
        else if(sum > k){
            while(sum > k){
                sum -= arr[i];
                i++;
                if(sum == k){
                    maxi = max(maxi,j-i+1);
                }
            }
            j++;
        }
    }
    return maxi;
}