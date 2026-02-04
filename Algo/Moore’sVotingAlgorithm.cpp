//majority element 1
// Given an array of N integers, write a program to return an element that occurs more than N/2 times in the given array. 
// You may consider that such an element always exists in the array.


// If the array contains a majority element, its occurrence must be greater than the floor(N/2). 
// Now, we can say that the count of minority elements and majority elements is equal up to a certain point in the array. 
// So when we traverse through the array we try to keep track of the count of elements and the element itself for which we are tracking the count. 


// Initialize 2 variables:
// Count/vote –>  for tracking the votes of majority element
// Element/majority element –> for which majority element we are doing voting
// Traverse through the given array.
// If vote is 0 then store the current element of the array as majority Element.
// If the current element and majority Element are the same increase the vote by 1.
// If they are different decrease the vote by 1.
// The integer present in majority Element should be the result we are expecting 




//first solution -> 
// sort the array and return mid element bcoz that element is appereaing more than n/2 times 



// second solution 
#include <bits/stdc++.h>
using namespace std;
int majorityElement(vector<int> v) {
    int n = v.size();
    int vote = 0; 
    int majorityElement = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (majorityElement == v[i]) vote++;
        else if (vote == 0) {
            vote = 1;
            majorityElement = v[i];
        }   
        else vote--;
    }
    // return majorityElement;

    // if question does not claim that there is always a answer in that case we have to check again 
    // checking if the stored element is the majority element:
    int cnt1 = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == majorityElement) cnt1++;
    }

    if (cnt1 > (n / 2)) return majorityElement;
    return -1;
}

int main(){
    vector<int> arr = {2, 2, 1, 1, 1, 2, 2};
    int ans = majorityElement(arr);
    cout << "The majority element is: " << ans << endl;
    return 0;
}


//majority element 2
// Given an array of N integers, write a program to return an element that occurs more than N/3 times in the given array. 
// here N/3 so may be there can be 2 such element bcoz (N/3)+(N/3)+x = N  so 2 such elements can be present
// we will go with same logic which we have for majority element 1 (N/2) 
// we will just go with 2 candidates bcoz there are 2 possible candidates 

vector<int> majorityElement2(vector<int> v) {
    int n = v.size();
    int vote1 = 0;
    int vote2 = 0;
    int majorityElement1 = INT_MIN; 
    int majorityElement2 = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (majorityElement1 == v[i]) vote1++;
        else if (majorityElement2 == v[i]) vote2++;
        else if (vote1 == 0) {
            vote1 = 1;
            majorityElement1 = v[i];
        }
        else if (vote2 == 0) {
            vote2 = 1;
            majorityElement2 = v[i];
        }
        else{
            vote1--;
            vote2--;
        }
    }
    // return vector<int>{majorityElement1,majorityElement2};

    // if question does not claim that there is always answer in that case we have to check again 
    // checking if the stored element is the majority element:
    int cnt1 = 0, cnt2=0;
    for (int i = 0; i < n; i++) {
        if (v[i] == majorityElement1) cnt1++;
        if (v[i] == majorityElement2) cnt2++;
    }
    vector<int> ans;
    if (cnt1 > (n / 3)) ans.push_back(majorityElement1);
    if (cnt2 > (n / 3)) ans.push_back(majorityElement2);

    if(ans.size()!=0) return ans;
    else              return -1;
}