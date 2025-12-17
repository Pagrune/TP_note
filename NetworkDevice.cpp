#include "./headers/NetworkDevice.h"

#include <iostream>
using namespace std;

NetworkDevice::NetworkDevice(){};
// Constructeur paramétré
NetworkDevice::NetworkDevice(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical) : hostname(_hostname), ipAddress(_ipAddress), location(_location), vendor(_vendor), osVersion(_osVersion), year(_year), powerConsumption(_powerConsumption), isCritical(_isCritical), type("unknown type"){
};

NetworkDevice::NetworkDevice(const NetworkDevice& other) : hostname(other.hostname), ipAddress(other.ipAddress), location(other.location), vendor(other.vendor), osVersion(other.osVersion), year(other.year), powerConsumption(other.powerConsumption), isCritical(other.isCritical) {};

// getter

string NetworkDevice::getHostname() const{
    return hostname;
}

string NetworkDevice::getIpAddress() const{
    return ipAddress;
}

string NetworkDevice::getLocation() const{
    return location;
}

string NetworkDevice::getVendor() const{
    return vendor;
}

string NetworkDevice::getOsVersion() const{
    return osVersion;
}

int NetworkDevice::getYear() const{
    return year;
}

double NetworkDevice::getPowerConsumption() const{
    return powerConsumption;
}

bool NetworkDevice::getIsCritical() const{
    return isCritical;
}

string NetworkDevice::getType() const{
    return type;
}

// Setter

void NetworkDevice::setHostname(string _hostname){
    hostname = _hostname;
}

void NetworkDevice::setIpAddress(string _ipAddress){
    ipAddress = _ipAddress;
}

void NetworkDevice::setLocation(string _location){
    location = _location;
}

void NetworkDevice::setVendor(string _vendor){
    vendor = _vendor;
}

void NetworkDevice::setOsVersion(string _osVersion){
    osVersion = _osVersion;
}

void NetworkDevice::setYear(int _year){
    year = _year;
}

void NetworkDevice::setPowerConsumption(double _powerConsumption){
    powerConsumption = _powerConsumption;
}

void NetworkDevice::setIsCritical(bool _isCritical) {
    isCritical = _isCritical;
}


// Fonction ping

void NetworkDevice::ping(const NetworkDevice& _device){
    cout << "\n Ping : \n";
    cout << "Hostname : " << _device.hostname << "\n"
         << "IP Address : " << _device.ipAddress << "\n \n";
}


void NetworkDevice::printInfo(){
    cout << "Network device : " << type << " \n"
         << "Hostname : " << hostname << "\n"
         << "IP address : " << ipAddress << "\n"
         << "Location : " << location << "\n"
         << "Vendor : " << vendor << "\n"
         << "OS Version : " << osVersion << "\n"
         << "Installed in : " << year << "\n";
    if(isCritical==true){
        cout << "This device is critical \n";
    }
    cout << "Power consumption : " << powerConsumption << "W \n \n";
}