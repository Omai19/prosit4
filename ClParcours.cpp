#include "ClParcours.h"

void ClParcours::ajouterPoint(ClPoint* p) {
    if (p != nullptr) {
        points.push_back(p);
    }
}

std::vector<ClPoint*> ClParcours::getPoints() const {
    return points;
}

ClParcours::~ClParcours() {
    
}
