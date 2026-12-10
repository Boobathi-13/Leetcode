int superEggDrop(int k, int n) {

    int dp[n + 1][k + 1];

    for (int m = 0; m <= n; m++) {
        dp[m][0] = 0;
    }

    for (int e = 0; e <= k; e++) {
        dp[0][e] = 0;
    }

    int moves = 0;

    while (dp[moves][k] < n) {

        moves++;

        for (int e = 1; e <= k; e++) {

            dp[moves][e] =
                dp[moves - 1][e - 1] +
                1 +
                dp[moves - 1][e];
        }
    }

    return moves;
}