#pragma once
class ITracking
{
public:
    virtual void updatePosition(double latitude, double longitude) = 0;
    virtual void afficherPosition() const = 0;
    virtual ~ITracking() = default;
};

