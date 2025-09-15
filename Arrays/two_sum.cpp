// Problem: Two Sum
// Link: https://leetcode.com/problems/two-sum/
// Approach: HashMap

#include <bits/stdc++.h>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int> mp;
    for(int i=0;i<nums.size();i++){
        if(mp.find(target-nums[i])!=mp.end())
            return {mp[target-nums[i]],i};
        mp[nums[i]]=i;
    }
    return {};
}
