#include "ClPoint3D.h"
#include <cmath>
#include <iostream>

using namespace std;

ClPoint3D::ClPoint3D(double x, double y, double z) 
	: ClPoint(x,y), z(z){}

double ClPoint3D::getZ() const {
	return z;
}

void ClPoint3D::setZ(double z){
	this->z = z;
}

void ClPoint3D::afficherCoord() const{
	cout<<"Point 3D:("<<getX()<<","<<getY()<<","<<z<<")"<<endl;
}

ClPoint* ClPoint3D::operator==(ClPoint* p) {
    if (!p) return nullptr;

    
    ClPoint3D* p3D = dynamic_cast<ClPoint3D*>(p);

    if (p3D){//compa3D
        if (fabs(x - p3D->getX()) < 0.0001 &&
            fabs(y - p3D->getY()) < 0.0001 &&
            fabs(z - p3D->getZ()) < 0.0001)
            return this;
        
    }
    else {//compa2D
        if (fabs(x - p->getX()) < 0.0001 &&
            fabs(y - p->getY()) < 0.0001)
        
            return this;
       
    }

    return nullptr;
}

