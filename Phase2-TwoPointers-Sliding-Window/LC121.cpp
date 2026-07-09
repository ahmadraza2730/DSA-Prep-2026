#include <iostream>
using namespace std;

int maxProfit(int prices[], int n)
{
    int minPrice = prices[0];    // ab tak ka sabse sasta din
    int maxProfit = 0;           // ab tak ka best profit

    for (int i = 1; i < n; i++) {
        // Step A: agar aaj bechte hain (minPrice pe khareeda tha), profit kitna?
        int profitToday = prices[i] - minPrice;
        maxProfit = max(maxProfit, profitToday);

        // Step B: kya aaj ka price ab tak ke minimum se bhi sasta hai?
        minPrice = min(minPrice, prices[i]);
    }
    return maxProfit;
}
