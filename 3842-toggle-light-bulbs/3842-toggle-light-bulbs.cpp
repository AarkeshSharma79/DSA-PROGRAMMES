class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    unordered_set<int> st;
    vector<int> ans;

    for(int i = 0; i < bulbs.size(); i++) {

        // If bulb is already ON, turn it OFF
        if(st.find(bulbs[i]) != st.end()) {
            st.erase(bulbs[i]);
        }
        // Otherwise, turn it ON
        else {
            st.insert(bulbs[i]);
        }
    }

    // Copy all bulbs that are ON into ans
    for(auto it : st) {
        ans.push_back(it);
    }

    // Sort in ascending order
    sort(ans.begin(), ans.end());

    return ans;
}
};