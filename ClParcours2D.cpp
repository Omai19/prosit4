#include "ClParcours2D.h"
#include <iostream>
#include <cmath>

using namespace std;
double ClParcours2D::calculDistance() {
    std::vector<ClPoint*> points = getPoints();
    if (points.size() < 2) {
        return 0.0;
    }
    
    double distance = 0.0;
    for (size_t i = 0; i < points.size() - 1; i++) {
        double dx = points[i+1]->getX() - points[i]->getX();
        double dy = points[i+1]->getY() - points[i]->getY();
        distance += std::sqrt(dx * dx + dy * dy);
    }
    
    return distance;
}

void ClParcours2D::message() {
    cout << "Calcul du parcours 2D" <<endl;
}
