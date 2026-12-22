class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        vector<uint32_t>arr(32,0);
        for(int i=0;i<32;i++){
            arr[i]=n%2;
            n=n/2;
        }
        reverse(arr.begin(),arr.end());
        uint32_t sum=0;
        for(int i=0;i<32;i++){
            sum+=arr[i]*(uint32_t)pow(2,i);
        }
        return sum;
    }
};
