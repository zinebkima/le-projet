#pragma once
#include<iostream>
using namespace std;
class Position
{
private:
    double latitude;
    double longitude;

public:
    Position(double lat = 0, double lon = 0);
    void modifier(double lat, double lon);
    void afficher() const;
};

