#include "headers/distance.h"
#include <cmath>
#include <limits>

using namespace std;

double euclidean_distance(const vector<double> x, const vector<double> y) {
    if (x.size() != y.size()) {
        return -1;
    }

    double sum = 0;
    for (int i = 0; i < (int)x.size(); i++) {
        double difference = x[i] - y[i];
        sum = sum + difference * difference;
    }

    return sqrt(sum);
}

double dtw_distance(const vector<double> x, const vector<double> y) {
    int n = x.size();
    int m = y.size();
    double infinity = numeric_limits<double>::infinity();

    // Matrice de n + 1 lignes et m + 1 colonnes
    vector<vector<double>> D(n + 1, vector<double>(m + 1, infinity));
    D[0][0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            double difference = x[i - 1] - y[j - 1];
            double d = difference * difference;

            // On choisit le plus petit des trois couts precedents
            double minimum = D[i - 1][j];
            if (D[i][j - 1] < minimum) {
                minimum = D[i][j - 1];
            }
            if (D[i - 1][j - 1] < minimum) {
                minimum = D[i - 1][j - 1];
            }

            D[i][j] = d + minimum;
        }
    }

    return sqrt(D[n][m]);
}

double edr_distance(const vector<double> x, const vector<double> y, double epsilon) {
    if (epsilon < 0) {
        return -1;
    }

    int n = x.size();
    int m = y.size();
    vector<vector<int>> D(n + 1, vector<int>(m + 1, 0));

    for (int i = 0; i <= n; i++) {
        D[i][0] = i;
    }
    for (int j = 0; j <= m; j++) {
        D[0][j] = j;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int cost = 1;
            // Deux valeurs suffisamment proches sont considerees comme égales
            if (abs(x[i - 1] - y[j - 1]) <= epsilon) {
                cost = 0;
            }

            int minimum = D[i - 1][j - 1] + cost; // Remplacement
            if (D[i - 1][j] + 1 < minimum) {
                minimum = D[i - 1][j] + 1; // Suppression
            }
            if (D[i][j - 1] + 1 < minimum) {
                minimum = D[i][j - 1] + 1; // Insertion
            }
            D[i][j] = minimum;
        }
    }

    return D[n][m];
}
