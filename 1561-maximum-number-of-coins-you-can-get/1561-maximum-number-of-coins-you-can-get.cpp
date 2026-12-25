class Solution {
public:
    int maxCoins(vector<int>& piles) {

    // Sort all piles in ascending order.
    // Smallest pile will be at index 0.
    // Largest pile will be at index n-1.
    sort(piles.begin(), piles.end());

    // Store the total number of piles.
    int n = piles.size();

    // Variable to calculate the maximum coins we can collect.
    int sum = 0;

    // Start from index n/3 because Bob will get the smallest n/3 piles.
    // Move by 2 because in every round Alice takes the largest pile
    // and we take the second-largest pile.
    for(int i = n/3; i < n; i += 2) {

        // Add our selected pile to the total.
        sum += piles[i];
    }

    // Return the maximum coins collected.
    return sum;
}
};