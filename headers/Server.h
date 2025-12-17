#ifndef SERVER_H
#define SERVER_H

#include "NetworkDevice.h"

using namespace std;


class Server : public NetworkDevice{
    private:
        int cpuCores; // nombre de coeurs CPU
        string type;

    public :
        Server();
        Server(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical, int _cpuCores);
        
        void printInfo() override;

};

#endif