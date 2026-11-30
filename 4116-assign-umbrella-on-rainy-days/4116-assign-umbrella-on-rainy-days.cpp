class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();

        int alice = 0, bob = 0;
        vector<string> ans(n);

        for(int i = 0; i < n; i++) {

            bool bobNeed = (rain[i] == 1);

            bool aliceNeed = (i < n-1 && rain[i] == 1 && rain[i+1] == 1);

            if(!bobNeed && !aliceNeed) {
                ans[i] = "None";
            }

            else if(bobNeed && !aliceNeed) {
                ans[i] = "Bob";
                bob++;
            }

            else if(aliceNeed && !bobNeed) {
                ans[i] = "Alice";
                alice++;
            }

            else {
                if(alice <= bob) {
                    ans[i] = "Alice";
                    alice++;
                }
                else {
                    ans[i] = "Bob";
                    bob++;
                }
            }
        }

        return ans;
    }
};