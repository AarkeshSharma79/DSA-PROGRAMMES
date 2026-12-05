class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int start=0;
        int tt=0;
        for(int i=0;i<requests.size();i++){
            int curr=requests[i];
            tt+=abs(curr-start);
            start=curr;
        }
        return tt;
    }
};