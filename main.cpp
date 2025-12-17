#include "./headers/NetworkDevice.h"
#include "./headers/Server.h"
#include "./headers/Router.h"
#include "./headers/Switch.h"
#include "./headers/NetworkInfrastructure.h"

using namespace std;

int main(){

    NetworkDevice network1("core-sw-01", "10.0.0.1", "Datacenter A", "Cisco", "IOS-XE", 2020, 420, true);
    network1.printInfo();

    Server server1("core-sw-28", "10.2.0.1", "Datacenter A", "Cisco", "IOS-XE", 2020, 600, true, 4);
    // server1.printInfo();

    network1.ping(server1);

    Router router1("core-sw-01", "10.0.0.1", "Datacenter A", "Cisco", "IOS-XE", 2020, 800, true, 9);
    // router1.printInfo();

    Switch switch1("core-sw-01", "10.0.0.1", "Datacenter A", "Cisco", "IOS-XE", 2020, 120, true, 2);
    // switch1.printInfo();


    NetworkInfrastructure infra1("Infrastructure 1");
    infra1.addDevice(network1);
    infra1.addDevice(server1);
    infra1.addDevice(router1);
    infra1.addDevice(switch1);

    infra1.listDevices();

    infra1.averagePowerConsumptionByType("unknown type");
    


    return 0;
}