class Solution {
  public:
    string decToBinary(int n) {
        // code here
        string res;
        while(n){
            res+=(n%2)+'0';
            n/=2;
        }
        reverse(res.begin() , res.end());
        return res;
        
    }
};