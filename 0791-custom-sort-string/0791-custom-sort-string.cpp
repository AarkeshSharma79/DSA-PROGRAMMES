
class Solution {
public:
    string customSortString(string order, string s) {
        string mat = "";
        string rem = "";

        // Store characters according to order
        for(int i = 0; i < order.length(); i++) {
            for(int j = 0; j < s.length(); j++) {
                if(order[i] == s[j]) {
                    mat += s[j];
                }
            }
        }

        // Store remaining characters
        for(int i = 0; i < s.length(); i++) {
            bool found = false;

            for(int j = 0; j < order.length(); j++) {
                if(s[i] == order[j]) {
                    found = true;
                    break;
                }
            }

            if(found == false) {
                rem += s[i];
            }
        }

        return mat + rem;
    }
};
