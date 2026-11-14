//Goal: Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> mpp;     // unordered_set would be better.
    
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }
        for(auto it : mpp){
            if(it.second > 1){
                return true;
            }
        }
        return false;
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
    bool result = solution.containsDuplicate(nums);
    
    cout << (result ? "true" : "false") << endl;

    return 0;
}