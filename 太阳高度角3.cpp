#include <stdio.h>
#include <math.h>

// 定义经纬度和太阳赤纬的常量
#define LONGITUDE_MIN 109 + 13.0 / 60 + 14.0 / 3600 // 最小经度
#define LONGITUDE_MAX 109 + 45.0 / 60 + 47.0 / 3600 // 最大经度
#define LATITUDE_MIN 35 + 26.0 / 60 + 29.0 / 3600 // 最小纬度
#define LATITUDE_MAX 36 + 4.0 / 60 + 12.0 / 3600 // 最大纬度
#define SOLAR_DECLINATION 23 + 27.0 / 60 // 太阳赤纬

// 弧度转换为角度
double radianToDegree(double radian) {
    return radian * (180.0 / M_PI);
}

// 角度转换为弧度
double degreeToRadian(double degree) {
    return degree * (M_PI / 180.0);
}

// 计算太阳高度角
double calculateSolarAltitude(double longitude, double latitude, double solarDeclination, double hourAngle) {
    double solarAltitude; // 太阳高度角

    // 经纬度转换为弧度
    double phi = degreeToRadian(latitude);
    double delta = degreeToRadian(solarDeclination);
    double omega = degreeToRadian(hourAngle);

    // 计算太阳高度角
    solarAltitude = asin(sin(phi) * sin(delta) + cos(phi) * cos(delta) * cos(omega));

    // 将太阳高度角转换为角度
    solarAltitude = radianToDegree(solarAltitude);

    return solarAltitude;
}

int main() {
    double longitude = (LONGITUDE_MIN + LONGITUDE_MAX) / 2.0; // 平均经度
    double latitude = (LATITUDE_MIN + LATITUDE_MAX) / 2.0; // 平均纬度
    double solarDeclination = SOLAR_DECLINATION; // 太阳赤纬
    double hourAngle; // 时间角

    // 输出夏至时的太阳高度角
    double solarAltitude = calculateSolarAltitude(longitude, latitude, solarDeclination, 0);
    printf("夏至时的太阳高度角：%lf 度\n", solarAltitude);

    // 计算白天间隔一小时的太阳高度角
    for (hourAngle = -180; hourAngle <= 180; hourAngle += 15) { // 每隔15度计算一次
        double solarAltitudeHour = calculateSolarAltitude(longitude, latitude, solarDeclination, hourAngle);
        printf("白天间隔 %lf 度的太阳高度角：%lf 度\n", hourAngle, solarAltitudeHour);
    }

    return 0;
}
