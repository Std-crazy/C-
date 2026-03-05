#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846
#define LATITUDE (35.75 * PI / 180.0) // 纬度转换为弧度
#define DECLINATION (23.45 * PI / 180.0) // 夏至时太阳赤纬转换为弧度

double solar_altitude(double hour) {
    double t = hour * PI / 12.0; // 时角转换为弧度
    double h = asin(sin(LATITUDE) * sin(DECLINATION) + cos(LATITUDE) * cos(DECLINATION) * cos(t));
    // 将弧度转换为角度
    h = h * 180.0 / PI;
    if (h < 0) h = 0; // 太阳高度角不可能为负值
    return h;
}

int main() {
    for (int hour = 0; hour <= 23; hour++) {
        printf("Hour %d: Solar Altitude = %.2f degrees\n", hour, solar_altitude(hour));
    }
    return 0;
}

