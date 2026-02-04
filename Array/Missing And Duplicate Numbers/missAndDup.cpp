// Problem Statement: You are given a  array of N integers with values also in the range [1, N] both inclusive. 
// Each integer appears exactly once except A which appears twice and B which is missing. 
// The task is to find the repeating and missing numbers A and B where A repeats twice and B is missing.




// first method (sign or +ve / -ve method)
//O(N)
int32_t main()
{
  fastio;
  ll test;
  test = 1;
  while (test--) {
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++){
      cin>>vec[i];
    }
    int dup,miss;
    for(int i=0;i<n;i++){
      int ind = abs(vec[i])-1;
      // if already -ve means this current number is duplicate
      if(vec[ind]<0) {
        dup = vec[ind];
      }
      // else make number -ve at actual index which is vec[i]-1
      else {
        vec[ind] = -1 * vec[ind];
      }
    }

    // if anywhere number is +ve means that index have missing value
    for(int i=0;i<n;i++){
      if(vec[i]>0){
        miss = i+1;
      }
    }
    cout << dup << " " << miss << endl;

  } 
}






// second method swap sort 
// O(N)
int32_t main()
{
    fastio;
    ll test;
    test = 1;
    while (test--) {
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        int dup,miss;
        int i = 0;
        while(i < n) {
            if(nums[i] != nums[nums[i]-1])
                swap(nums[i],nums[nums[i]-1]);
            else 
                i++;
        }
        for(int i=0;i<n;i++){
            if(nums[i] != i+1) {
                ans.push_back(i+1);
                dup = nums[i];
                miss = i+1;
            }
        }
        cout << dup << " " << miss << endl;
    } 
}



// bit manipulation 
// tc - O(N)  sc - O(1)
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int val = 0;
        for (int i = 1; i <= nums.size(); ++i) 
            val ^= i;
        for (int i = 0; i < nums.size(); ++i) 
            val ^= nums[i];
        
        // val = dup ^ mis 
        // we have to seprate these 
        
        int rsb = val & -val;
        int x = 0;
        int y = 0;
        for(int i = 0; i < nums.size(); ++i){
            if((nums[i] & rsb) == 0) x ^= nums[i];
            else                     y ^= nums[i];
        }
        for(int i = 1; i <= nums.size(); ++i){
            if((i & rsb) == 0) x ^= i;
            else               y ^= i;
        }
        
        int dup;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == x){
                cout<<"missing -> "<<y<<endl;
                cout<<"duplicate -> "<<x<<endl;
                dup=x;break;
            }
            else if(nums[i] == y){
                cout<<"missing -> "<<x<<endl;
                cout<<"duplicate -> "<<y<<endl;
                dup=y;break;
            }
        }
        return dup;
    }
};