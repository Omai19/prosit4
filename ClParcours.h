#ifndef CLPARCOURS_H
#define CLPARCOURS_H

#include <vector>
#include "ClPoint.h"

class ClParcours {
protected:
	std::vector<ClPoint*> points;

public:
	void ajouterPoint(ClPoint* p);

	virtual double calculDistance() = 0;
	virtual void message() = 0;

	std::vector<ClPoint*> getPoints() const;
	
	virtual ~ClParcours();
};

#endif
