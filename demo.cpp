Goal: Given a non-negative integer n, return the decimal representation of n in an array. Each element in the array should represent a digit of n, starting from the most significant digit to the least significant digit.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long removeZeros(long long n) {
        
    }
};

int main()
{
    int n;
    cin >> n;
    Solution solution;
    vector<int> result = solution.decimalRepresentation(n);
    
    for(auto it : result) {
        cout << it << " ";
    }

    return 0;
}