#include <iostream>
#include <string>
using namespace std;

/*
 * EJERCICIO 1.1: Clase Vehículo
 * Implementa una clase con atributos privados, getters, setters con validaciones
 * y métodos de utilidad.
 */

class Vehiculo {
private:
    string marca;
    string modelo;
    int ano;
    double velocidadMaxima;

public:
    // Constructor
    Vehiculo(string m, string mo, int a, double vm) {
        marca = m;
        modelo = mo;
        // Validar año
        if (a >= 1886) {
            ano = a;
        } else {
            ano = 1886;
            cout << "Advertencia: Año debe ser mayor a 1886. Se asignó 1886." << endl;
        }
        // Validar velocidad máxima
        if (vm > 0) {
            velocidadMaxima = vm;
        } else {
            velocidadMaxima = 100;
            cout << "Advertencia: Velocidad debe ser positiva. Se asignó 100." << endl;
        }
    }

    // Getters
    string getMarca() const {
        return marca;
    }

    string getModelo() const {
        return modelo;
    }

    int getAno() const {
        return ano;
    }

    double getVelocidadMaxima() const {
        return velocidadMaxima;
    }

    // Setters con validaciones
    void setMarca(string m) {
        marca = m;
    }

    void setModelo(string mo) {
        modelo = mo;
    }

    void setAno(int a) {
        if (a >= 1886) {
            ano = a;
        } else {
            cout << "Error: El año debe ser mayor o igual a 1886." << endl;
        }
    }

    void setVelocidadMaxima(double vm) {
        if (vm > 0) {
            velocidadMaxima = vm;
        } else {
            cout << "Error: La velocidad debe ser positiva." << endl;
        }
    }

    // Método mostrarInfo
    void mostrarInfo() const {
        cout << "\n=== Información del Vehículo ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << ano << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
    }

    // Método acelerar
    void acelerar(double incremento) {
        if (incremento > 0) {
            velocidadMaxima += incremento;
            cout << "Velocidad aumentada en " << incremento << " km/h" << endl;
        } else {
            cout << "Error: El incremento debe ser positivo." << endl;
        }
    }
};

// Función de prueba para ejercicio 1.1
void pruebaVehiculo() {
    cout << "\n========== EJERCICIO 1.1: Clase Vehículo ==========" << endl;
    
    Vehiculo auto1("Toyota", "Corolla", 2023, 180);
    auto1.mostrarInfo();
    
    auto1.acelerar(20);
    auto1.mostrarInfo();
    
    // Prueba de validaciones
    auto1.setAno(1800); // Esto debería fallar
    auto1.setVelocidadMaxima(-50); // Esto debería fallar
    
    auto1.mostrarInfo();
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     pruebaVehiculo();
//     return 0;
// }
