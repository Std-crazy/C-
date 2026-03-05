#include <stdio.h>
#include <math.h>

#define PI 3.14159265378979323846

// 将角度转换为弧度
double deg2rad(double deg) {
    return deg * PI / 180.0;
}

// 将弧度转换为角度
double rad2deg(double rad) {
    return rad * 180.0 / PI;
}

// 计算太阳高度角
double solar_altitude(double lat, double declination, double hour_angle) {
    double sin_lat = sin(deg2rad(lat));
    double sin_declination = sin(deg2rad(declination));
    double cos_lat = cos(deg2rad(lat));
    double cos_declination = cos(deg2rad(declination));
    double cos_hour_angle = cos(deg2rad(hour_angle));

    double h = asin(sin_lat * sin_declination + cos_lat * cos_declination * cos_hour_angle);
    return rad2deg(h);
}

int main() {
    double lat = 35.75; // 陕北延安市洛川县纬度
    double declination = 23.45; // 夏至时太阳直射点纬度

    // 计算从日出到日落每小时的太阳高度角
    // 注意：这里简化处理，没有计算日出日落的具体时间，而是假设从0度到180度
    for (double hour_angle = -90.0; hour_angle <= 90.0; hour_angle += 15.0) { // 每小时增加15度（即每小时的时间间隔）
        double altitude = solar_altitude(lat, declination, hour_angle);
        if (altitude >= 0) { // 太阳在地平线以上
            printf("Hour angle: %.2f degrees, Solar Altitude: %.2f degrees\n", hour_angle, altitude);
        }
    }

    return 0;
}
