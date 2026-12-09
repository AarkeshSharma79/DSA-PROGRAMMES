class Solution {
public:
    bool Checkfre(string &s){
        int arr[26]={0};
        for(char &ch: s){
            arr[ch-'a']++;
            if(arr[ch-'a']>1) return true;
        }
        return false;
    }
    bool buddyStrings(string s, string g) {
        if(s.length()!=g.length()) return false;
        if(s==g){
            return Checkfre(s);
        }
        vector<int>index;
        for(int i=0;i<s.length();i++){
            if(s[i]!=g[i]) index.push_back(i);
        }
        if(index.size()!=2) return false;
        else{
            swap(s[index[0]],s[index[1]]);
        }
        return (s==g)? true:false;
    }
};