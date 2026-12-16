#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
	private:
		double x;
		double y;
		double z;
		bool holding; // true si esta sujetando un objeto, false si no

	public:
		// Constructor con valores por defecto
		RoboticArm(double x = 0.0, double y = 0.0, double z = 0.0, bool holding = false);

		// 4 metodos consultores (getters) para los 4 atributos privados
		double getX() const;
		double getY() const;
		double getZ() const;
		bool isHolding() const;

		// Metodos de accion
		void grab();
		void release();
		void move(double newX, double newY, double newZ);
};

#endif
