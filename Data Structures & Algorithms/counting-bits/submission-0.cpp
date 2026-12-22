class Solution {
public:
int countOne(int n){
    vector<int>arr;
    while(n>0){
        int rem=n%2;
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
    vector<int> countBits(int n) {
        vector<int>arr(n+1);
            for(int i=0;i<=n;i++){
                arr[i]=countOne(i);
            }
        return arr;
    }
};
