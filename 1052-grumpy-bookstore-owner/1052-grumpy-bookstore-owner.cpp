class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
         int n = customers.size();
    
    int Asum = 0;
    int maxiSum = 0; 

    for (int i = 0; i < n; i++) {
        if (grumpy[i] == 0) {
            Asum += customers[i];
        }
    }

    for (int i = 0; i <= n - minutes; i++) {
        int sum = 0;
        for (int j = 0; j < minutes; j++) {
            if (grumpy[i + j] == 1) {
                sum += customers[i + j];
            }
        }
        maxiSum = max(maxiSum, sum);
    }
             return Asum + maxiSum;
    }
};