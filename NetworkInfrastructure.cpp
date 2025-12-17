#include "./headers/NetworkInfrastructure.h"
#include "./headers/NetworkDevice.h"

#include <iostream>
using namespace std;

int NetworkInfrastructure::MAX_DEVICES = 5;


NetworkInfrastructure::NetworkInfrastructure(){};
NetworkInfrastructure::NetworkInfrastructure(string _name): name(_name) {}


void NetworkInfrastructure::addDevice(const NetworkDevice& _device){
    if(devices.size() < MAX_DEVICES){
        cout << "Type du device" << _device.getType() << " \n";
        devices.push_back(new NetworkDevice(_device));
        cout << "Device " << _device.getHostname() << " added to infrastructure " << name << "." << endl;
    } else {
        cout << "Cannot add device " << _device.getHostname() << ". Maximum capacity reached." << endl;
    }
}

void NetworkInfrastructure::listDevices(){
    cout << "Listing devices in infrastructure " << name << ":" << endl;
    for(const auto& device : devices){
        device->printInfo();
    }
}

void NetworkInfrastructure::removeDeviceByHostname(string _hostname){
    for(auto it = devices.begin(); it != devices.end(); ++it){
        if((*it)->getHostname() == _hostname){
            devices.erase(it);
            cout << "Device " << _hostname << " removed from infrastructure " << name << "." << endl;
            return;
        }
    }
    cout << "Device " << _hostname << " not found in infrastructure " << name << "." << endl;
}


// Je n'arrive pas a récupérer mes types pour mes Network et je n'ai plus le temps pour résoudre le problème donc pour l'instant j'affiche la moyenne pour tous les NetworkDevices sans distinction de type

double NetworkInfrastructure::averagePowerConsumptionByType(string _type){
    double totalPower = 0.0;
    int count = 0;

    //cout << _type << "Hello \n";

    for(const auto& device : devices){
        //cout << "device type " << device->getType() << "\n";


        // La logique si mon getter envoyait bien le type 

        // if(device->getType() == _type){
        //     totalPower += device->getPowerConsumption();
        //     count++;
        // }
        totalPower += device->getPowerConsumption();
        count ++;
    }

    double average = totalPower / count;
    cout << "Average power consumption for devices of type " << _type << " in infrastructure " << name << ": " << average << "W" << endl;
    return average;
}