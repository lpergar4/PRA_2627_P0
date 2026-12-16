#include <iostream>
#include "RoboticArm.h"

int main() {
	RoboticArm arm(0.0, 0.0, 0.0, false);

	std::cout << "Posicion inicial: (" << arm.getX() << ", " << arm.getY() << ", " << arm.getZ() << ")"
	          << " | Sujetando: " << (arm.isHolding() ? "Si" : "No") << std::endl;

	arm.move(10.5, 20.0, 5.2);
	std::cout << "Tras mover: (" << arm.getX() << ", " << arm.getY() << ", " << arm.getZ() << ")" << std::endl;

	arm.grab();
	std::cout << "Tras grab(): Sujetando = " << (arm.isHolding() ? "Si" : "No") << std::endl;

	arm.release();
	std::cout << "Tras release(): Sujetando = " << (arm.isHolding() ? "Si" : "No") << std::endl;

	return 0;
}
