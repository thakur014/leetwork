class Solution {
public:
    vector<int> sortedSquares(vector<int>& a) {
        int n=a.size();
        vector<int>ans(n);
        int i=0;
        int j=n-1;
        int k=n-1;
        while(i<=j){
            int left=a[i]*a[i];
            int right=a[j]*a[j];
            if(left>right){
                ans[k]=left;
                i++;
            }
            else {
                ans[k]=right;
                j--;
            }
            {
                k--;
            }

        }
        return ans;

    }
};