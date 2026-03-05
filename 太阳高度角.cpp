#include <iostream>
#include <cmath>

#define PI 3.14159265358979323846

// 计算太阳高度角
double calculate_solar_elevation(double latitude, double solar_declination, double hour_angle) {
	double sin_elevation = sin(latitude * PI / 180.0) * sin(solar_declination) + cos(latitude * PI / 180.0) * cos(
	                           solar_declination) * cos(hour_angle);
	double solar_elevation = asin(sin_elevation) * 180.0 / PI;
	return solar_elevation;
}

int main() {
	double latitude, solar_declination;

	// 输入所处纬度φ和太阳的赤纬δ
	std::cout << "请输入所处纬度和太阳的赤纬（空格分隔）：";
	std::cin >> latitude >> solar_declination;

	// 计算正午时刻的太阳高度角
	double solar_elevation_noon = 90.0 - std::abs(latitude - solar_declination);
	std::cout << "正午时刻的太阳高度角为：" << solar_elevation_noon << "°" << std::endl;

	// 输入时间的时角
	double hour_angle;
	std::cout << "请输入时间的时角：";
	std::cin >> hour_angle;

	// 计算任意时间的太阳高度角
	double solar_elevation = calculate_solar_elevation(latitude, solar_declination, hour_angle);
	std::cout << "所求时间的太阳高度角为：" << solar_elevation << "°" << std::endl;

	return 0;
}
