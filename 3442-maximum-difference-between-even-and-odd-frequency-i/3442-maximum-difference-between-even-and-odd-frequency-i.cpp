class Solution {
public:
    int maxDifference(string s) {
        int maxiOdd = INT_MIN;
        int minEven = INT_MAX;
    
        unordered_map<char,int>st;

        for(char ch: s){
             st[ch]++;
        }
        
        for(auto &it: st){
            int a = it.second;
               if(a%2 == 0){
              minEven = min(minEven, a);
        }
             else if(a%2 != 0){
              maxiOdd = max(maxiOdd, a);
        }
        }
         return maxiOdd - minEven;
    }
};


