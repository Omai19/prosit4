#include "ClParcours3D.h"
#include <iostream>
#include <cmath>

using namespace std;
double ClParcours3D::calculDistance() {
    std::vector<ClPoint*> points = getPoints();
    if (points.size() < 2) {
        return 0.0;
    }

    double distance = 0.0;

    for (size_t i = 0; i < points.size() - 1; i++) {

        
        ClPoint3D* p1 = dynamic_cast<ClPoint3D*>(points[i]);
        ClPoint3D* p2 = dynamic_cast<ClPoint3D*>(points[i+1]);

        if (p1 != nullptr && p2 != nullptr) {
            double dx = p2->getX() - p1->getX();
            double dy = p2->getY() - p1->getY();
            double dz = p2->getZ() - p1->getZ();

            distance += std::sqrt(dx*dx + dy*dy + dz*dz);
        }
    }

    return distance;
}

void ClParcours3D::message() {
    cout << "Calcul du  parcours 3D" <<endl;
}
