// Swapping Two Numbers Without a Third Variable 
a = a ^ b;
b = a ^ b;   // (a^b)^b - a
a = a ^ b;   // a^(a^b) - b


// Checking if the I-th Bit is Set or Not
// Left Shift Operator Method
if (n & (1 << i)) {
    // It is set
} else {
    // It is unset
}

// Right Shift Operator Method
if ((n >> i) & 1) {
    // It is set
} else {
    // It is unset
}


// Setting the I-th Bit
n = n | (1 << i);



// Clearing the I-th Bit 
n = n & (~(1 << i));


// Toggling the I-th Bit

// ist method - we can check is this bit set or not 
// if set then unset and if unset then set it 

// method 2 
n = n ^ (1 << i);



// Removing the Last Set Bit 
// if n - 110100
// then n-1 will be - 110011  (flip all the bits from left to right until we find 1 - means till rightmost set bit) 
// if we do AND we will make rightmost set bit as 0 
n = n & (n - 1);



// Checking if a Number is a Power of Two 
// for a number that is power of 2 - will have only one set bit that too last one - 100000
// its n-1 will be - 011111 and if we do AND we will get 0 always
if ((n > 0) && ((n & (n - 1)) == 0)) {
    // n is a power of two
} else {
    // n is not a power of two
}


// rightmost set bit  - method 1 
// n=18 - 10010, n-1=17 - 10001 -> ~(n-1) - 01110   => AND of both - 00100 -> 2
// now we need to find position of this bit 
// Safe unsigned operation
    int rightmostSetBit = xorVal & (~(((unsigned int)xorVal) - 1));
    unsigned int temp = rightmostSetBit;
    int position = 0;
    while (temp > 1) {
        temp = temp >> 1;        // temp /= 2
        position++;
    }
// rightmostSetBit will give us the position of rightmost set bit if we get 2 means 
// second bit is rightmost set bit (if 1 based index)
// ist bit (2-1) is rightmost set bit (if 0 based index)


// method 2 
    int rightmostSetBit = n & -n;
    int mask = rightmostSetBit;
    int position = 0;
    while ((mask >>= 1) > 0) {
        position++;
    }
    return position;




// count set bits 
// Brian Kernighan Algorithm
// Logic: In each step, removes the rightmost set bit.
// Time Complexity: O(number of set bits) — much faster for sparse numbers.
// Efficient and preferred for most cases.
int countSetBits(int n) {
    int counter = 0;
    while (n != 0) {
        n = n & (n - 1);  // drops the lowest set bit
        counter++;
    }
    return counter;
}


// Minimum Bit Flips to Convert a Number
int minBitFlips(int start, int goal) {
    // Step 1: XOR start and goal to find differing bits
    int xorResult = start ^ goal;

    // Step 2: Count the number of set bits in xorResult
    int count = 0;
    while (xorResult > 0) {
        // Check if the last bit is set
        if (xorResult & 1) {
            count++;
        }
        // Right-shift to check the next bit
        xorResult = xorResult >> 1;
    }
    return count;
}




// Generate Power Set | Print all Subsets | Bit Manipulation - O(N*2^N), O(N*2^N) 
// for an array with n elements, there will be 2^n subsets

// Function to generate all subsets of a given array
vector<vector<int>> generatePowerSet(vector<int>& nums) {
    int n = nums.size();
    // Calculate the total number of subsets (2^n)
    int num_subsets = 1 << n; // Equivalent to pow(2, n)

    vector<vector<int>> answer;

    // Iterate from 0 to (2^n - 1) Each 'num' represents a unique subset combination
    for (int num = 0; num < num_subsets; ++num) {
        vector<int> current_subset;

        // Iterate through each bit position (from 0 to n-1)
        // 'i' corresponds to the index of the element in 'nums'
        for (int i = 0; i < n; ++i) {
            // Check if the i-th bit of 'num' is set (i.e., is 1)
            // If the bit is set, include the corresponding element from 'nums'
            if ((num & (1 << i)) != 0) {
                current_subset.push_back(nums[i]);
            }
        }
        // Add the generated current_subset to the overall answer list
        answer.push_back(current_subset);
    }
    // Return the list containing all subsets
    return answer;
}




// XOR of Numbers in a Range (find xor from 1 to n )

// so there is a pattern which we have to remember 
// xor till 1 -1, till 2- 3, 3 -0, 4-4,  
// 5-1, 6-7, 7-0, 8-8
// 9-1, 10-11,11-0, 12-12 
// so write below code on the basis of this pattern
// O(1),  O(1)
int findXORfrom1toN(int n) {
    if (n % 4 == 1) {
        return 1;
    } else if (n % 4 == 2) {
        return n + 1;
    } else if (n % 4 == 3) {
        return 0;
    } else { // n % 4 == 0
        return n;
    }
}


// XOR of numbers from L to R - O(1),  O(1)

// example - l=4,r=7 so find from 4 to 7 - 4^5^6^7
// (1->l-1) ^ (1->r) -> (1^2^3) ^ (1^2^3^4^5^6^7)  = (4^5^6^7)

int findXORinRange(int L, int R) {
    // The XOR of numbers from L to R is (XOR from 1 to R) XOR (XOR from 1 to L-1)
    return findXORfrom1toN(L - 1) ^ findXORfrom1toN(R);
}