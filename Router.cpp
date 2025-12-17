#include "./headers/Router.h"
#include "./headers/NetworkDevice.h"

using namespace std;

Router::Router(){};

Router::Router(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical, int _routingTableSize) : routingTableSize(_routingTableSize), NetworkDevice(_hostname, _ipAddress, _location, _vendor, _osVersion, _year, _powerConsumption, _isCritical){};

void Router::printInfo(){
    cout << "Network device : " << type << " \n"
         << "Hostname : " << hostname << "\n"
         << "IP address : " << ipAddress << "\n"
         << "Location : " << location << "\n"
         << "Vendor : " << vendor << "\n"
         << "OS Version : " << osVersion << "\n"
         << "Routing table size : " << routingTableSize << "\n"
         << "Installed in : " << year << "\n";
    if(isCritical==true){
        cout << "This device is critical \n";
    }
    cout << "Power consumption : " << powerConsumption << "W \n \n";
}