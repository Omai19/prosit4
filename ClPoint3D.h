#ifndef CLPOINT3D_H
#define CLPOINT3D_H
#include "ClPoint.h"

class ClPoint3D:public ClPoint {//herite de la classe ClPoint(2D)
private:
	double z;

public:
	ClPoint3D(double x = 0, double y = 0, double z = 0);
	double getZ() const;
	void setZ(double z);
	void afficherCoord()const;
	ClPoint* operator==(ClPoint* p) override;
};

#endif

