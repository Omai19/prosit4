#include "ClPoint.h"
#include <cmath>
#include <iostream>

using namespace std;

ClPoint::ClPoint(double x,double y) : x(x) , y(y) {}

double ClPoint::getX() const {
	return x;
}

double ClPoint::getY() const {
	return y;
}

void ClPoint::setX(double x){
	this->x = x;
}

void ClPoint::setY(double y){ 
	this->y = y;
}

void ClPoint::afficherCoord() const {
	cout<<"Point 2D:("<<x<<","<<y<<")"<<endl;
}

ClPoint* ClPoint::operator==(ClPoint* p) {
    if (!p)  
	return nullptr;

    if (fabs(x - p->getX()) < 0.0001 &&
        fabs(y - p->getY()) < 0.0001)
    {
        return this;
    }

    return nullptr;
}
