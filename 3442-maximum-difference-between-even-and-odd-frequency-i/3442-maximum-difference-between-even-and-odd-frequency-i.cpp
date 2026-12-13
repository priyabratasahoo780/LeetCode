class Solution {
public:
    int maxDifference(string s) {
        int maxiOdd = INT_MIN;
        int maxiEven = INT_MAX;   
        unordered_map<char,int>st;

        for(char ch: s){
             st[ch]++;
        }
        
        for(auto &it: st){
            int a = it.second;
               if(a%2 == 0){
              maxiEven = min(maxiEven, a);
        }
             else if(a%2 != 0){
              maxiOdd = max(maxiOdd, a);
        }
        }
         return maxiOdd - maxiEven;
    }
};


