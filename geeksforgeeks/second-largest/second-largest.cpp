class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        long long int lar = INT_MIN;
        long long int slar = INT_MIN;
        int n = arr.size();
        for(int i = 0;i<n;i++){
            if(arr[i]>lar){
                slar = lar;
                lar = arr[i];
            }
            else{
                if(arr[i]!=lar && arr[i]>slar){
                    slar = arr[i];
                }
            }
        }
        if(slar==INT_MIN) return -1;
        else return slar;
        
    }
};