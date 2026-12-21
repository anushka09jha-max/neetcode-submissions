class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length();
        int m = t.length();
        unordered_map<int,int>freq;
        if(n!=m){
            return false;
        }
        for(int i=0;i<n;i++){
            freq[s[i]]++;
            freq[t[i]]--;
        }
        for(auto x:freq){
            if(x.second>0){
                return false;
            }
        }
        return true;
    }
};
