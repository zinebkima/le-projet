#include "Position.h"

Position::Position(double lat, double lon)
{
	latitude = lat;
	longitude = lon;
}

void Position::modifier(double lat, double lon)
{
	latitude = lat;
	longitude = lon;
}

void Position::afficher() const
{
	cout << "la position de ce moyen de livraison est " << "(" << latitude << ", " << longitude << ")" << endl;
}
