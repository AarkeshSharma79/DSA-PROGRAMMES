class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>mv;
        unordered_map<char,int>mc;
        for(auto ch:s){
            if(ch=='a'|| ch=='e'||ch=='i'||ch=='o'||ch=='u') mv[ch]++;
            else mc[ch]++;
        }
        int mxv=0;
        int mxc=0;
        for(auto x:mv){
            mxv=max(mxv,x.second);
        }
        for(auto y:mc){
            mxc=max(mxc,y.second);
        }
        return mxc+mxv;
    }
};