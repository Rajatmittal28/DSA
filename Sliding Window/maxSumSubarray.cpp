// find max sum subarray of every k size windwo 


int maxSumInKSize(vector<int> &arr,int k){
    int n = arr.size();
    int i=0,j=0;
    int sum = 0, maxi = INT_MIN;
    while(j < n){
        sum += arr[j];
        if(j-i+1 < k) j++;
        else if(j-i+1 == k){
            maxi = max(maxi,sum);
            sum -= arr[i];
            i++;j++;
        }
    }
    return maxi;
}