#ifndef SWITCH_H
#define SWITCH_H

#include "NetworkDevice.h"

using namespace std;


class Switch : public NetworkDevice{
    private:
        int portCount; 
        string type = "Switch";

    public :
        Switch();
        Switch(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical, int _portCount);
        
        void printInfo() override;

};

#endif