#ifndef ROUTER_H
#define ROUTER_H

#include "NetworkDevice.h"

using namespace std;


class Router : public NetworkDevice{
    private:
        int routingTableSize; 
        string type = "Router";

    public :
        Router();
        Router(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical, int _routingTableSize);
        
        void printInfo() override;

};

#endif