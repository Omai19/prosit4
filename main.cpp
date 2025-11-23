
#include <iostream>
#include "ClPoint.h"
#include "ClPoint3D.h"
#include "ClParcours.h"
#include "ClParcours2D.h"
#include "ClParcours3D.h"

using namespace std;
int main ()
{
    int pause;

    ClPoint* p1;
    ClPoint* p2;
    ClPoint* p3;
    ClParcours* parcours;

    // --- 1ère partie : Parcours 2D ---

    p1 = new ClPoint(0.0, 0.0);
    p2 = new ClPoint(1.0, 1.0);
    p3 = new ClPoint(2.0, 2.0);
    parcours = new ClParcours2D();

    parcours->ajouterPoint(p1);
    parcours->ajouterPoint(p2);
    parcours->ajouterPoint(p3);

    cout << parcours->calculDistance() << endl;
    parcours->message();

    

    p1 = new ClPoint3D(0.0, 0.0, 0.0);
    p2 = new ClPoint3D(1.0, 1.0, 1.0);
    p3 = new ClPoint3D(2.0, 2.0, 2.2);
    parcours = new ClParcours3D();

    parcours->ajouterPoint(p1);
    parcours->ajouterPoint(p2);
    parcours->ajouterPoint(p3);

    cout << parcours->calculDistance() << endl;
    parcours->message();

    

    p1 = new ClPoint(0.0, 0.0); 
    p2 = new ClPoint3D(1.0, 1.0, 1.0);

    (p1->operator==(p2))->afficherCoord();

    cin >> pause;
}
