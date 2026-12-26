class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        sort(deck.begin(),deck.end());
        int n=deck.size();
        vector<int>result(n,0);
        int i=0;// for deck;
        int j=0;// for result;
        bool skip=false;
        while(i<n){
            if(result[j]==0) // khali ho
            {
                if(skip==false){
                    result[j]=deck[i];
                    i++;
                }
                skip= !skip;// for alternate fill;
            }
            j=(j+1)%n;
            
        }
        return result;
    }
};