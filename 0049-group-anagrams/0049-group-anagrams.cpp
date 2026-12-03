#include<bits/stdc++.h>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string,vector<string>> anagram;

        for(int i = 0; i < strs.size(); i++){
            string temp = strs[i];

            sort(temp.begin(), temp.end());
            anagram[temp].push_back(strs[i]);
            
        }

        vector<vector<string>> ans;

        for(auto& temp : anagram){
            ans.push_back(temp.second);
        }
        return ans;
    }
};