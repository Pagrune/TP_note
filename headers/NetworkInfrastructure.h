#ifndef NETWORKINFRASTRUCTURE_H
#define NETWORKINFRASTRUCTURE_H

#include "NetworkDevice.h"

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class NetworkInfrastructure{
    private :
        string name; // nom de l'infra
        static int MAX_DEVICES; // capacité maximale
        vector<NetworkDevice*> devices; //equipement réseau

    public:
        NetworkInfrastructure();
        NetworkInfrastructure(string _name);

        void listDevices();

        void addDevice(const NetworkDevice& _device);


        void removeDeviceByHostname(string _hostname);

        double averagePowerConsumptionByType(string _type);

};


#endif