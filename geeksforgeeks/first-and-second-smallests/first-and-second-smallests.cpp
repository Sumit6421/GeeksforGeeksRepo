class Solution {
  public:
    vector<int> minAnd2ndMin(vector<int> &arr) {
        // code here
        long long int smallest = INT_MAX;
        long long int ssmallest = INT_MAX;
        int n = arr.size();
        for(int i = 0;i<n;i++){
            if(arr[i]<smallest){
                ssmallest = smallest;
                smallest = arr[i];
            }
            else{
                if(arr[i]!=smallest && arr[i]<ssmallest){
                    ssmallest = arr[i];
                }
            }
        }
        if(ssmallest==INT_MAX){
            return {-1};
        }else{
            return {smallest,ssmallest};
        }
    }
};