#include <iostream>
#include <string>
using namespace std;

/*
 * EJERCICIO 3.1: Herencia Multinivel - Jerarquía de Animales
 * Demuestra herencia de múltiples niveles con métodos virtuales y polimorfismo.
 */

// Clase base: Animal
class Animal {
protected:
    string nombre;
    int edad;
    double peso;

public:
    Animal(string n, int e, double p) {
        nombre = n;
        edad = (e >= 0) ? e : 0;
        peso = (p > 0) ? p : 1.0;
    }

    virtual ~Animal() {}

    string getNombre() const { return nombre; }
    int getEdad() const { return edad; }
    double getPeso() const { return peso; }

    void setNombre(string n) { nombre = n; }
    void setEdad(int e) { if (e >= 0) edad = e; }
    void setPeso(double p) { if (p > 0) peso = p; }

    virtual void hacerSonido() const {
        cout << nombre << " emite un sonido." << endl;
    }

    virtual void mostrarInfo() const {
        cout << "\n=== Información del Animal ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
    }
};

// Clase intermedia: Mamífero
class Mamifero : public Animal {
protected:
    bool tieneColaMamifero;

public:
    Mamifero(string n, int e, double p, bool cola)
        : Animal(n, e, p) {
        tieneColaMamifero = cola;
    }

    bool getTieneColaMamifero() const { return tieneColaMamifero; }
    void setTieneColaMamifero(bool cola) { tieneColaMamifero = cola; }

    void mostrarInfo() const override {
        cout << "\n=== Información del Mamífero ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
        cout << "Tiene Cola: " << (tieneColaMamifero ? "Sí" : "No") << endl;
    }
};

// Clase intermedia: Ave
class Ave : public Animal {
protected:
    double envergaduraAlas;

public:
    Ave(string n, int e, double p, double alas)
        : Animal(n, e, p) {
        envergaduraAlas = (alas > 0) ? alas : 1.0;
    }

    double getEnvergaduraAlas() const { return envergaduraAlas; }
    void setEnvergaduraAlas(double alas) { if (alas > 0) envergaduraAlas = alas; }

    void mostrarInfo() const override {
        cout << "\n=== Información del Ave ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
        cout << "Envergadura de Alas: " << envergaduraAlas << " metros" << endl;
    }
};

// Clase final: Perro
class Perro : public Mamifero {
public:
    Perro(string n, int e, double p, bool cola)
        : Mamifero(n, e, p, cola) {}

    void hacerSonido() const override {
        cout << nombre << " ladra: ¡Guau guau!" << endl;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Perro ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
        cout << "Tiene Cola: " << (tieneColaMamifero ? "Sí" : "No") << endl;
    }
};

// Clase final: Gato
class Gato : public Mamifero {
public:
    Gato(string n, int e, double p, bool cola)
        : Mamifero(n, e, p, cola) {}

    void hacerSonido() const override {
        cout << nombre << " maúlla: ¡Miau miau!" << endl;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Gato ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
        cout << "Tiene Cola: " << (tieneColaMamifero ? "Sí" : "No") << endl;
    }
};

// Clase final: Loro
class Loro : public Ave {
public:
    Loro(string n, int e, double p, double alas)
        : Ave(n, e, p, alas) {}

    void hacerSonido() const override {
        cout << nombre << " repite: ¡Hola! ¡Hola!" << endl;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Loro ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
        cout << "Envergadura de Alas: " << envergaduraAlas << " metros" << endl;
    }
};

// Clase final: Aguila
class Aguila : public Ave {
public:
    Aguila(string n, int e, double p, double alas)
        : Ave(n, e, p, alas) {}

    void hacerSonido() const override {
        cout << nombre << " grita: ¡Kiiiiiii!" << endl;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Águila ===" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Peso: " << peso << " kg" << endl;
        cout << "Envergadura de Alas: " << envergaduraAlas << " metros" << endl;
    }
};

// Función de prueba para ejercicio 3.1
void prueba31() {
    cout << "\n========== EJERCICIO 3.1: Herencia Multinivel - Animales ==========" << endl;
    
    Perro perro("Rex", 5, 25, true);
    Gato gato("Whiskers", 3, 4.5, true);
    Loro loro("Tweety", 2, 0.5, 0.3);
    Aguila aguila("Sky", 10, 5.0, 2.0);

    perro.mostrarInfo();
    perro.hacerSonido();

    gato.mostrarInfo();
    gato.hacerSonido();

    loro.mostrarInfo();
    loro.hacerSonido();

    aguila.mostrarInfo();
    aguila.hacerSonido();
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     prueba31();
//     return 0;
// }
