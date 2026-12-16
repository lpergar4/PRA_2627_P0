#include "RoboticArm.h"

RoboticArm::RoboticArm(double x, double y, double z, bool holding)
	: x(x), y(y), z(z), holding(holding) {}

double RoboticArm::getX() const {
	return x;
}

double RoboticArm::getY() const {
	return y;
}

double RoboticArm::getZ() const {
	return z;
}

bool RoboticArm::isHolding() const {
	return holding;
}

void RoboticArm::grab() {
	holding = true;
}

void RoboticArm::release() {
	holding = false;
}

void RoboticArm::move(double newX, double newY, double newZ) {
	x = newX;
	y = newY;
	z = newZ;
}
