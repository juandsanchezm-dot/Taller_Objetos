#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

/*
 * EJERCICIO 2.2: Sistema de Empleados
 * Demuestra herencia simple con empleados de tiempo completo y por horas.
 */

// Clase base Empleado
class Empleado {
protected:
    string nombreCompleto;
    string numeroEmpleado;
    double salarioBase;

public:
    Empleado(string nombre, string numero, double salario) {
        nombreCompleto = nombre;
        numeroEmpleado = numero;
        if (salario >= 0) {
            salarioBase = salario;
        } else {
            salarioBase = 0;
        }
    }

    virtual ~Empleado() {}

    string getNombreCompleto() const { return nombreCompleto; }
    string getNumeroEmpleado() const { return numeroEmpleado; }
    double getSalarioBase() const { return salarioBase; }

    void setNombreCompleto(string nombre) { nombreCompleto = nombre; }
    void setNumeroEmpleado(string numero) { numeroEmpleado = numero; }
    void setSalarioBase(double salario) {
        if (salario >= 0) salarioBase = salario;
    }

    virtual double calcularSalarioTotal() const {
        return salarioBase;
    }

    virtual void mostrarInfo() const {
        cout << "\n=== Información del Empleado ===" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << fixed << setprecision(2);
        cout << "Salario Base: $" << salarioBase << endl;
    }
};

// Clase derivada: EmpleadoTiempoCompleto
class EmpleadoTiempoCompleto : public Empleado {
private:
    string beneficios;
    double bono;

public:
    EmpleadoTiempoCompleto(string nombre, string numero, double salario, 
                          string benef, double bon)
        : Empleado(nombre, numero, salario) {
        beneficios = benef;
        if (bon >= 0) {
            bono = bon;
        } else {
            bono = 0;
        }
    }

    string getBeneficios() const { return beneficios; }
    double getBono() const { return bono; }

    void setBeneficios(string benef) { beneficios = benef; }
    void setBono(double bon) {
        if (bon >= 0) bono = bon;
    }

    double calcularSalarioTotal() const override {
        return salarioBase + bono;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Empleado Tiempo Completo ===" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << fixed << setprecision(2);
        cout << "Salario Base: $" << salarioBase << endl;
        cout << "Bono: $" << bono << endl;
        cout << "Beneficios: " << beneficios << endl;
    }
};

// Clase derivada: EmpleadoPorHoras
class EmpleadoPorHoras : public Empleado {
private:
    int horasTrabajadas;
    double tarifaPorHora;

public:
    EmpleadoPorHoras(string nombre, string numero, double salario, 
                    int horas, double tarifa)
        : Empleado(nombre, numero, salario) {
        if (horas >= 0) {
            horasTrabajadas = horas;
        } else {
            horasTrabajadas = 0;
        }
        if (tarifa > 0) {
            tarifaPorHora = tarifa;
        } else {
            tarifaPorHora = 15.0;
        }
    }

    int getHorasTrabajadas() const { return horasTrabajadas; }
    double getTarifaPorHora() const { return tarifaPorHora; }

    void setHorasTrabajadas(int horas) {
        if (horas >= 0) horasTrabajadas = horas;
    }

    void setTarifaPorHora(double tarifa) {
        if (tarifa > 0) tarifaPorHora = tarifa;
    }

    double calcularSalarioTotal() const override {
        return horasTrabajadas * tarifaPorHora;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Empleado por Horas ===" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << fixed << setprecision(2);
        cout << "Horas Trabajadas: " << horasTrabajadas << " horas" << endl;
        cout << "Tarifa por Hora: $" << tarifaPorHora << endl;
    }
};

// Función de prueba para ejercicio 2.2
void prueba22() {
    cout << "\n========== EJERCICIO 2.2: Sistema de Empleados ==========" << endl;
    
    EmpleadoTiempoCompleto emp1("Juan López", "001", 2000, "Seguro médico", 500);
    EmpleadoPorHoras emp2("María García", "002", 0, 40, 15);

    emp1.mostrarInfo();
    cout << "Salario Total: $" << fixed << setprecision(2) << emp1.calcularSalarioTotal() << endl;

    emp2.mostrarInfo();
    cout << "Salario Total: $" << fixed << setprecision(2) << emp2.calcularSalarioTotal() << endl;
    
    // Prueba de cambios
    cout << "\n--- Después de cambios ---" << endl;
    emp1.setBono(750);
    emp1.mostrarInfo();
    cout << "Nuevo Salario Total: $" << emp1.calcularSalarioTotal() << endl;
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     prueba22();
//     return 0;
// }
