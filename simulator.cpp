#include <iostream>
#include "protocol.h"
#include <random>
#include <chrono>
#include <thread>

int main() {

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<> floatGen(20.0f, 95.0f);
    std::uniform_int_distribution<> intGen(1, 30);

    while (true) {

        TelemetryPacket packet;
        packet.sensor_id=intGen(gen);
        packet.latitude=floatGen(gen);
        packet.longitude=floatGen(gen);
        packet.temperature=floatGen(gen);
        packet.timestamp=std::chrono::system_clock::now().time_since_epoch().count();


        std::cout << "[ID: " << packet.sensor_id << "] Temp: " << packet.temperature
                  << " | Lat: " << packet.latitude << std::endl;

        std::this_thread::sleep_for(std::chrono::milliseconds(20));

    }

    return true;
}