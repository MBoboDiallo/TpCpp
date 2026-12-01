#include "dtw.h"
#include <cmath>
#include <algorithm>
#include <limits>

double dtw_distance(const vector<double>& x,
                    const vector<double>& y) {

    int n = x.size();
    int m = y.size();

    vector<vector<double>> D(
        n + 1,
        vector<double>(m + 1, numeric_limits<double>::infinity())
    );

    D[0][0] = 0.0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {

            double d = pow(x[i - 1] - y[j - 1], 2);

            D[i][j] = d + min({
                D[i][j - 1],
                D[i - 1][j],
                D[i - 1][j - 1]
            });
        }
    }

    return sqrt(D[n][m]);
}