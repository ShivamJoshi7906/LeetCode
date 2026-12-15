class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> final(n,0);
        for(int i=0;i<n;i++){
            if(k == 0){
                return final;
            }else if(k > 0){
                int sum =0;
                for(int j=0;j<k;j++){
                    sum += code[(i+j+1)%n];
                }
                final[i] = sum;
            }else{
                int sum =0;
                for(int j=0;j<abs(k);j++){
                    sum += code[(i-j-1+n)%n];
                }
                final[i] = sum;
            }
        }
        return final;
    }
};