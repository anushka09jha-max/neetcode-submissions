class Solution {
public:
    int hammingWeight(uint32_t n) {
        vector<int>arr;
        while(n>0){
            int rem=0;
            rem=n%2;
            arr.push_back(rem);
            n=n/2;
        }
        int c=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==1){
                c++;
            }
        }
        return c;
    }
};
