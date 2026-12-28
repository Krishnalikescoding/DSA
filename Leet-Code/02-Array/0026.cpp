//Goal: You are given an integer array nums sorted in non-decreasing order. Let k be the number of distinct elements in nums.

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j = 0;
        for(int i = 0; i < nums.size() ; i++){
            if(nums[i] != nums [j]){
                nums[j+1] = nums[i];
                j++;
            }
        }
        return j+1;
    }
};

int main()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    
    Solution solution;
    int k = solution.removeDuplicates(nums);
    
    cout << "Number of distinct elements: " << k << endl;
    cout << "Modified array: ";
    for(int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}