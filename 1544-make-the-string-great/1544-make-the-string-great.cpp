class Solution {
public:
    string makeGood(string s) {
        string w = "";
        for(int i=0; i<s.size(); i++){
        if(!w.empty() && abs(w.back() - s[i]) == 32){
           w.pop_back();
      } else{
           w.push_back(s[i]);
      }
        }
        return w;
    }
};