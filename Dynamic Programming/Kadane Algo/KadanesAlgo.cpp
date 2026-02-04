#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int currsum,bestsum;
    bestsum=INT_MIN;
    currsum=0;
    for(int i=0;i<n;i++){
        currsum+=arr[i];
        if(currsum>bestsum)
            bestsum=currsum;
        if(currsum<0)
            currsum=0;
    }
    cout<<bestsum;
}









// second method


// #include<bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++)
//         cin>>arr[i];
//     int currsum,bestsum;
//     currsum=bestsum=arr[0];
//     for(int i=1;i<n;i++){
//         currsum+=arr[i];
//         if(currsum>bestsum)
//             bestsum=currsum;
//         if(currsum<0)
//             currsum=0;
//     }
//     cout<<bestsum;
// }





// third method



// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++)
//         cin>>arr[i];
//     int currsum,bestsum;
//     currsum=bestsum=arr[0];
//     for(int i=1;i<n;i++){
//         if(currsum>=0)
//             currsum+=arr[i];
//         else 
//             currsum=arr[i];
        
//         if(bestsum<currsum)
//             bestsum=currsum;
//     }
//     cout<<bestsum;
// }
