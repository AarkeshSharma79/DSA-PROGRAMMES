class Solution {
public:
    int numberOfMatches(int n) {
        int tm=0;
        while(n>1){
            if(n%2==0){
                tm+=n/2;
                n=n/2;
            }
            else{
                tm+=n/2;
                n=float(n/2)+1;
            }
        }
        return tm;
    }
};