#ifndef DISTANCE_H
#define DISTANCE_H

#include <vector>

using namespace std;

// Renvoie -1 si les deux series n'ont pas la meme taille
double euclidean_distance(const vector<double> x, const vector<double> y);

double dtw_distance(const vector<double> x, const vector<double> y);

// Nombre minimal d'operations et renvoie -1 si epsilon est negatif
double edr_distance(const vector<double> x, const vector<double> y, double epsilon = 0.1);

#endif
