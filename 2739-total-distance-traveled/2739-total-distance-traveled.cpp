class Solution {
public:
    int distanceTraveled(int mainTank, int additionalTank) {
    int distance = 0;

    while (mainTank > 0) {

        // Truck travels 10 km using 1 liter
        mainTank--;
        distance += 10;

        // Every 5 liters consumed, transfer 1 liter
        if ((distance / 10) % 5 == 0 && additionalTank >= 1) {
            mainTank++;
            additionalTank--;
        }
    }

    return distance;
}
};