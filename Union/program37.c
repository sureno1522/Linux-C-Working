//sensor data and enum
#include<stdio.h>

enum type
{
TEMP,
GPS,
IMU
};

union sensor
{
float temperature;

struct
{
float lat;
float lon;
}gps;

struct
{
float x;
float y;
float z;
}imu;
};

int main()
{
union sensor s;
enum type t;

t=GPS;

s.gps.lat=11.01;
s.gps.lon=76.95;

if(t==TEMP)
printf("Temperature=%.2f\n",s.temperature);
else if(t==GPS)
printf("GPS=%.2f %.2f\n",s.gps.lat,s.gps.lon);
else
printf("IMU=%.2f %.2f %.2f\n",s.imu.x,s.imu.y,s.imu.z);

return 0;
}
