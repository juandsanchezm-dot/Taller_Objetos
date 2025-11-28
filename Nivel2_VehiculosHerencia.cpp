#include <iostream>
#include <string>
using namespace std;

/*
 * EJERCICIO 2.1: Herencia Simple - Vehículos (Auto y Motocicleta)
 * Demuestra herencia simple con clases Auto y Motocicleta derivadas de Vehículo.
 */

// Clase base Vehículo (reutilizada del Nivel 1)
class Vehiculo {
protected:
    string marca;
    string modelo;
    int ano;
    double velocidadMaxima;

public:
    Vehiculo(string m, string mo, int a, double vm) {
        marca = m;
        modelo = mo;
        if (a >= 1886) {
            ano = a;
        } else {
            ano = 1886;
        }
        if (vm > 0) {
            velocidadMaxima = vm;
        } else {
            velocidadMaxima = 100;
        }
    }

    virtual ~Vehiculo() {}

    string getMarca() const { return marca; }
    string getModelo() const { return modelo; }
    int getAno() const { return ano; }
    double getVelocidadMaxima() const { return velocidadMaxima; }

    void setMarca(string m) { marca = m; }
    void setModelo(string mo) { modelo = mo; }
    void setAno(int a) { if (a >= 1886) ano = a; }
    void setVelocidadMaxima(double vm) { if (vm > 0) velocidadMaxima = vm; }

    virtual void mostrarInfo() const {
        cout << "\n=== Información del Vehículo ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << ano << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
    }

    void acelerar(double incremento) {
        if (incremento > 0) {
            velocidadMaxima += incremento;
            cout << "Velocidad aumentada en " << incremento << " km/h" << endl;
        }
    }
};

// Clase derivada: Auto
class Auto : public Vehiculo {
private:
    int numeroPuertas;
    string tipoCombustible;

public:
    Auto(string m, string mo, int a, double vm, int puertas, string combustible)
        : Vehiculo(m, mo, a, vm) {
        numeroPuertas = puertas;
        tipoCombustible = combustible;
    }

    int getNumeroPuertas() const { return numeroPuertas; }
    string getTipoCombustible() const { return tipoCombustible; }

    void setNumeroPuertas(int p) {
        if (p > 0) numeroPuertas = p;
    }

    void setTipoCombustible(string c) {
        tipoCombustible = c;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Auto ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << ano << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
        cout << "Número de Puertas: " << numeroPuertas << endl;
        cout << "Tipo de Combustible: " << tipoCombustible << endl;
    }
};

// Clase derivada: Motocicleta
class Motocicleta : public Vehiculo {
private:
    bool tieneAlaron;
    int cilindrada;

public:
    Motocicleta(string m, string mo, int a, double vm, bool alaron, int cil)
        : Vehiculo(m, mo, a, vm) {
        tieneAlaron = alaron;
        cilindrada = cil;
    }

    bool getTieneAlaron() const { return tieneAlaron; }
    int getCilindrada() const { return cilindrada; }

    void setTieneAlaron(bool a) { tieneAlaron = a; }

    void setCilindrada(int c) {
        if (c > 0) cilindrada = c;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información de la Motocicleta ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << ano << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
        cout << "Tiene Alarón: " << (tieneAlaron ? "Sí" : "No") << endl;
        cout << "Cilindrada: " << cilindrada << " cc" << endl;
    }
};

// Función de prueba para ejercicio 2.1
void prueba21() {
    cout << "\n========== EJERCICIO 2.1: Herencia Simple - Auto y Motocicleta ==========" << endl;
    
    Auto miAuto("Ford", "Mustang", 2023, 220, 4, "Gasolina");
    Motocicleta miMoto("Harley-Davidson", "Sportster", 2023, 200, true, 1200);

    miAuto.mostrarInfo();
    miMoto.mostrarInfo();
    
    cout << "\nAcelerando el auto..." << endl;
    miAuto.acelerar(30);
    miAuto.mostrarInfo();
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     prueba21();
//     return 0;
// }
