#ifndef CLPOINT_H
#define CLPOINT_H

class ClPoint {
protected:
	double x;
	double y;
public:
	ClPoint(double x = 0.0,double y = 0.0);
	double getX() const;
	double getY() const;
	void setX(double x);
	void setY(double y);
        void afficherCoord() const;
	virtual ClPoint* operator==(ClPoint* p);
	virtual ~ClPoint() {}

};
#endif
