class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.length();
        vector<char>arr;
        for(char c:s){
            if(isalnum(c)){
                arr.push_back(tolower(c));
            }
        }
        int left=0;
        int right=arr.size()-1;
        while(left<right){
            if(arr[left]!=arr[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
