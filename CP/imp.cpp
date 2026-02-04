// erase a specific index value from vector
// vec.erase(vec.begin() + index);




// fast power or power using modulo
// mod = 1e9+7;
// ll powermod(ll base, ll exp) {
// 	ll result = 1;
// 	while (exp != 0) {
// 		if ((exp % 2) == 1) {
// 			result = (result * base) % mod;
// 		}
// 		base = (base * base) % mod;
// 		exp /= 2;
// 	}
// 	return result;
// }



//bool val = is_sorted(arr,arr+n)
// is_sorted is a predefined function by which we can check is array sorted or not 
//it prints a bool val if val is yes then array is sorted else unsorted



// this is the way to sort the array instead of call of comparator.
// sort(arr.begin(), arr.end(), [](int a, int b) {
// 	return a < b;
// });
 





// bool isPerfectSquare(long double x)
// {
//     if (x >= 0) {
//         long long sr = sqrt(x);
//         return (sr * sr == x);
//     }
//     return false;
// }




// bool ispower2(ll n){
//     return (n && !(n&(n-1)));
// }




// void decToBinary(long long int n) 
// { 
// 	// array to store binary number                               n=17ans=10001
// 	int binaryNum[32]; 
// 	// counter for binary array 
// 	long long int i = 0; 
// 	while (n > 0) { 
// 		// storing remainder in binary array 
// 		binaryNum[i] = n % 2; 
// 		n = n / 2; 
// 		i++; 
// 	} 
// 	// printing binary array in reverse order 
// 	for (long long int j = i - 1; j >= 0; j--) 
// 		cout << binaryNum[j]; 
// }




// int decToBinary(long long int n) 
// { 
// 	// Size of an integer is assumed to be 32 bits         n=17 ans=00000000000000000000000000010001
// 	for (int i = 31; i >= 0; i--) { 
// 		long long int k = n >> i; 
// 		if (k & 1) 
// 			cout << "1"; 
// 		else
// 			cout << "0"; 
// 	} 
// } 







// check parethensis string valid or not
// bool check(string s)
// {
//     int j=0,c=0;
//     while(j<s.length()){
//         char ch = s[j];
//             if(ch=='(') c++;
//             else if(ch == ')'){
//                 if(c<=0)
//                     return false;
//                 else 
//                     c--;
//             }
//             j++;
//     }
//     if(c!=0)
//         return false;
//     return true;
// }



// check parethensis string valid or not
//  stack<int> s;
// for (int i=0;i<x.length();i++){
//     if (!s.empty() && (x[i] == ')'&&s.top()=='(' || x[i]=='}'&&s.top()=='{' || x[i]==']'&& s.top()=='['))
//     {
//         s.pop();
//         continue;
//     }
//     s.push(x[i]);
// }
// return s.empty();





// check parethensis string valid or not  ex:()(())
// bool check(string s) {
// 	stack<char> st;
 
// 	for(int i=0;i<s.size();i++) {
// 		if(s[i] == '(') {
// 			st.push('(');
// 		}
// 		else {
// 			if(!st.empty() && st.top() == '(') {
// 				st.pop();
// 			}
// 			else {
// 				st.push(')');
// 			}
// 		}
// 	}
// 	if(!st.empty()) {
// 		return false;
// 	}
// 	return true;
// }
 








// check given number is prime or not
// bool isPrime(int n)
// {
//     if (n <= 1)
//         return false;
//     for (int i = 2; i < sqrt(n); i++)
//         if (n % i == 0)
//             return false;
//     return true;
// }



//check given number is prime or not 
// bool isPrime(int n)
// {
//     if (n <= 1)
//         return false;
//     if (n <= 3)
//         return true;
//     if (n % 2 == 0 || n % 3 == 0)
//         return false;
 
//     for (int i = 5; i * i <= n; i = i + 6)
//         if (n % i == 0 || n % (i + 2) == 0)
//             return false;
 
//     return true;
// }





//find  primes till given number
// use given element instead of MAX
// vector<int> vec;
// const int MAX = 1e6;        // int n;cin>>n;
// void Sieve() 
// { 
//     bool prime[MAX+1];                  // prime[n];
//     memset(prime, true, sizeof(prime));    
//     for (int p=2; p*p<=MAX; p++)             //p*p<=n;
//     { 
//         if (prime[p] == true) 
//         {
//             for (int i=p*p; i<=MAX; i += p)        //i<=n;
//                 prime[i] = false; 
//         } 
//     } 
//     for (int p=2; p<=MAX; p++)              //p<=n;
//        if (prime[p]) 
//         vec.push_back(p);
// }










// int gcd(int w, int b)
// {
//   if (w == 0)
//     return b;
//   return gcd(b % w, w);
// }



// int findGCD(int w[], int n)
// {
//   int wpult = w[0];
//   for (int i = 1; i < n; i++){
//     wpult = gcd(w[i], wpult);
//     if (wpult == 1)
//      return 1;
//   }
//   return wpult;
// }



// long long int gcd(long long int w, long long int b) 
// { 
// 	if (b == 0) 
// 		return w; 
// 	return gcd(b, w % b); 
// }
// long long int findlcm(long long int w[], long long int n) 
// {  
// 	long long int  wp = w[0];  
// 	for (int i = 1; i < n; i++) 
// 		wp = (((w[i] * wp)) / (gcd(w[i], wp))); 
// 	return wp; 
// }







// factorial of large numbers
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         vector<int> v;
//         v.push_back(1);
//         for(int i=2;i<=n;i++){
//             int carry=0;
//             for(int j=0;j<v.size();j++){
//                 int mul = v[j]*i+carry;
//                 v[j] = mul%10;
//                 carry = mul/10;
//             }
//             while(carry){
//                 v.push_back(carry%10);
//                 carry = carry/10;
//             }
//         }
//         for(int i=v.size()-1;i>=0;i--)
//             cout<<v[i];
//         cout<<endl;
//     }
//     return 0;
// }

