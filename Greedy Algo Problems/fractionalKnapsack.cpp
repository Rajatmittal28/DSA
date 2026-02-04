// Given weights and values of N items, we need to put these items in a knapsack of capacity W to get the maximum total value in the knapsack.
// Note: Unlike 0/1 knapsack, you are allowed to break the item.

// Example 1:
// Input:
// N = 3, W = 50
// values[] = {60,100,120}
// weight[] = {10,20,30}
// Output: 240.00
// Explanation:Total maximum value of item  we can have is 240.00 from the given capacity of sack.







#include <bits/stdc++.h>
using namespace std;

struct Item
{
    int value;
    int weight;
};
class Solution
{
public:
    bool static cmp(Item a, Item b)
    {
        double r1 = (double)a.value / (double)a.weight;
        double r2 = (double)b.value / (double)b.weight;
        return r1 > r2;
    }
    double fractionalKnapsack(int W, Item arr[], int n)
    {
        sort(arr, arr + n, cmp);
        double finalvalue = 0.0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i].weight <= W)
            {
                W -= arr[i].weight;
                finalvalue += arr[i].value;
            }
            else
            {
                finalvalue += arr[i].value * ((double)W / arr[i].weight);
                break;
            }
        }
        return finalvalue;
    }
};
int main()
{
    int n = 3, weight = 50;
    Item arr[n] = {{100, 20}, {60, 10}, {120, 30}};
    Solution obj;
    double ans = obj.fractionalKnapsack(weight, arr, n);
    cout << "The maximum value is " << setprecision(2) << fixed << ans;
    return 0;
}