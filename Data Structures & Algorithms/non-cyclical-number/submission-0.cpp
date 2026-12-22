class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>seen;
        while(n!=1){
            if(seen.count(n)){
                return false;
            }
        seen.insert(n);
        int a=0;
        while(n>0){
            int d=n%10;
            a+=d*d;
            n=n/10;
        }
        n=a;
        }
        return true;
    }
};
