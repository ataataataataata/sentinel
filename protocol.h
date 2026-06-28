#ifndef SENTINEL_PROTOCOL_H
#define SENTINEL_PROTOCOL_H


#pragma pack(push, 1)
#include <cstdint>

struct TelemetryPacket {
    uint32_t sensor_id;
    float latitude;
    float longitude;
    float temperature;
    uint64_t timestamp;
};
#pragma pack(pop)






#endif //SENTINEL_PROTOCOL_H
