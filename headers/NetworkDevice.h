#ifndef NETWORKDEVICE_H
#define NETWORKDEVICE_H

#include <iostream>

#include <string>
#include <vector>

using namespace std;

class NetworkDevice{
    protected:
        string hostname; //nom unique
        string ipAddress; // adresse IP
        string location; // site ou datacenter
        string vendor; // constructeur
        string osVersion; // OS/ Firmware
        int year; // année d'installation
        double powerConsumption; // consommation electrique
        bool isCritical; // equipement critique
        string type;

    public:
        // constructeur par défaut
        NetworkDevice();

        // constructeur paramétré
        NetworkDevice(string _hostname, string _ipAddress, string _location, string _vendor, string _osVersion, int _year, double _powerConsumption, bool _isCritical);

        // Constructeur par copie
        NetworkDevice(const NetworkDevice& other);

        // getter
        string getHostname() const;
        string getIpAddress() const;
        string getLocation() const;
        string getVendor() const;
        string getOsVersion() const;
        int getYear() const;
        double getPowerConsumption() const;
        bool getIsCritical() const;
        string getType() const;

        // setter
        void setHostname(string _hostname);
        void setIpAddress(string _ipAddress);
        void setLocation(string _location);
        void setVendor(string _vendor);
        void setOsVersion(string _osVersion);
        void setYear(int _year);
        void setPowerConsumption(double _powerConsumption);
        void setIsCritical(bool _isCritical);

        // ping affiche hostname et adresse de la machine qu'on veut ping
        void ping(const NetworkDevice& _device);

        // fonction virtuelle
        virtual void printInfo();
};


#endif