#include "./headers/Switch.h"
#include "./headers/NetworkDevice.h"

using namespace std;

Switch::Switch(){};

Switch::Switch(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical, int _portCount) : portCount(_portCount), NetworkDevice(_hostname, _ipAddress, _location, _vendor, _osVersion, _year, _powerConsumption, _isCritical){};

void Switch::printInfo(){
    cout << "Network device : " << type << " \n"
         << "Hostname : " << hostname << "\n"
         << "IP address : " << ipAddress << "\n"
         << "Location : " << location << "\n"
         << "Vendor : " << vendor << "\n"
         << "OS Version : " << osVersion << "\n"
         << "Port Count : " << portCount << "\n"
         << "Installed in : " << year << "\n";
    if(isCritical==true){
        cout << "This device is critical \n";
    }
    cout << "Power consumption : " << powerConsumption << "W \n \n";
}