#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

/*
 * EJERCICIO 3.2: Sistema Bancario
 * Demuestra herencia simple con sobrescritura de métodos virtuales.
 * Cuenta base con dos tipos: Ahorro y Corriente.
 */

// Clase base: Cuenta
class Cuenta {
protected:
    string numeroCuenta;
    string propietario;
    double saldo;

public:
    Cuenta(string numero, string prop, double sal) {
        numeroCuenta = numero;
        propietario = prop;
        saldo = (sal >= 0) ? sal : 0;
    }

    virtual ~Cuenta() {}

    string getNumeroCuenta() const { return numeroCuenta; }
    string getPropietario() const { return propietario; }
    double getSaldo() const { return saldo; }

    void setNumeroCuenta(string numero) { numeroCuenta = numero; }
    void setPropietario(string prop) { propietario = prop; }

    virtual void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            cout << "Depósito de $" << fixed << setprecision(2) << monto 
                 << " realizado. Nuevo saldo: $" << saldo << endl;
        } else {
            cout << "Error: El monto debe ser positivo." << endl;
        }
    }

    virtual void retirar(double monto) {
        if (monto > 0) {
            if (saldo >= monto) {
                saldo -= monto;
                cout << "Retiro de $" << fixed << setprecision(2) << monto 
                     << " realizado. Nuevo saldo: $" << saldo << endl;
            } else {
                cout << "Error: Saldo insuficiente." << endl;
            }
        } else {
            cout << "Error: El monto debe ser positivo." << endl;
        }
    }

    virtual void mostrarInfo() const {
        cout << "\n=== Información de la Cuenta ===" << endl;
        cout << "Número de Cuenta: " << numeroCuenta << endl;
        cout << "Propietario: " << propietario << endl;
        cout << fixed << setprecision(2);
        cout << "Saldo: $" << saldo << endl;
    }
};

// Clase derivada: CuentaAhorro
class CuentaAhorro : public Cuenta {
private:
    double tasaInteres;

public:
    CuentaAhorro(string numero, string prop, double sal, double tasa)
        : Cuenta(numero, prop, sal) {
        tasaInteres = (tasa > 0 && tasa < 1) ? tasa : 0.02;
    }

    double getTasaInteres() const { return tasaInteres; }

    void setTasaInteres(double tasa) {
        if (tasa > 0 && tasa < 1) tasaInteres = tasa;
    }

    void generarInteres() {
        double interes = saldo * tasaInteres;
        saldo += interes;
        cout << "Interés generado: $" << fixed << setprecision(2) << interes << endl;
        cout << "Nuevo saldo: $" << saldo << endl;
    }

    void depositar(double monto) override {
        if (monto > 0) {
            saldo += monto;
            cout << "[AHORRO] Depósito de $" << fixed << setprecision(2) << monto 
                 << " realizado. Nuevo saldo: $" << saldo << endl;
        } else {
            cout << "Error: El monto debe ser positivo." << endl;
        }
    }

    void retirar(double monto) override {
        if (monto > 0) {
            if (saldo >= monto) {
                saldo -= monto;
                cout << "[AHORRO] Retiro de $" << fixed << setprecision(2) << monto 
                     << " realizado. Nuevo saldo: $" << saldo << endl;
            } else {
                cout << "Error: Saldo insuficiente." << endl;
            }
        } else {
            cout << "Error: El monto debe ser positivo." << endl;
        }
    }

    void mostrarInfo() const override {
        cout << "\n=== Información de la Cuenta de Ahorro ===" << endl;
        cout << "Número de Cuenta: " << numeroCuenta << endl;
        cout << "Propietario: " << propietario << endl;
        cout << fixed << setprecision(4);
        cout << "Tasa de Interés: " << tasaInteres * 100 << "%" << endl;
        cout << fixed << setprecision(2);
        cout << "Saldo: $" << saldo << endl;
    }
};

// Clase derivada: CuentaCorriente
class CuentaCorriente : public Cuenta {
private:
    double limiteDescubierto;

public:
    CuentaCorriente(string numero, string prop, double sal, double limite)
        : Cuenta(numero, prop, sal) {
        limiteDescubierto = (limite >= 0) ? limite : 0;
    }

    double getLimiteDescubierto() const { return limiteDescubierto; }

    void setLimiteDescubierto(double limite) {
        if (limite >= 0) limiteDescubierto = limite;
    }

    void solicitarDescubierto(double monto) {
        if (monto > 0 && monto <= limiteDescubierto) {
            limiteDescubierto -= monto;
            saldo -= monto;
            cout << "Descubierto de $" << fixed << setprecision(2) << monto 
                 << " utilizado." << endl;
            cout << "Saldo: $" << saldo << ", Límite restante: $" << limiteDescubierto << endl;
        } else {
            cout << "Error: Límite de descubierto insuficiente." << endl;
        }
    }

    void depositar(double monto) override {
        if (monto > 0) {
            saldo += monto;
            cout << "[CORRIENTE] Depósito de $" << fixed << setprecision(2) << monto 
                 << " realizado. Nuevo saldo: $" << saldo << endl;
        } else {
            cout << "Error: El monto debe ser positivo." << endl;
        }
    }

    void retirar(double monto) override {
        if (monto > 0) {
            double totalDisponible = saldo + limiteDescubierto;
            if (totalDisponible >= monto) {
                if (saldo >= monto) {
                    saldo -= monto;
                    cout << "[CORRIENTE] Retiro de $" << fixed << setprecision(2) << monto 
                         << " realizado. Nuevo saldo: $" << saldo << endl;
                } else {
                    double descuentoNecesario = monto - saldo;
                    limiteDescubierto -= descuentoNecesario;
                    saldo = 0;
                    cout << "[CORRIENTE] Retiro de $" << fixed << setprecision(2) << monto 
                         << " realizado usando descubierto." << endl;
                    cout << "Nuevo saldo: $" << saldo << ", Límite restante: $" 
                         << limiteDescubierto << endl;
                }
            } else {
                cout << "Error: Fondos insuficientes incluyendo descubierto." << endl;
            }
        } else {
            cout << "Error: El monto debe ser positivo." << endl;
        }
    }

    void mostrarInfo() const override {
        cout << "\n=== Información de la Cuenta Corriente ===" << endl;
        cout << "Número de Cuenta: " << numeroCuenta << endl;
        cout << "Propietario: " << propietario << endl;
        cout << fixed << setprecision(2);
        cout << "Saldo: $" << saldo << endl;
        cout << "Límite Descubierto Disponible: $" << limiteDescubierto << endl;
    }
};

// Función de prueba para ejercicio 3.2
void prueba32() {
    cout << "\n========== EJERCICIO 3.2: Sistema Bancario ==========" << endl;
    
    CuentaAhorro ahorros("123456", "Carlos", 5000, 0.02);
    CuentaCorriente corriente("789012", "Ana", 2000, 1000);

    ahorros.depositar(1000);
    ahorros.mostrarInfo();
    
    cout << "\n--- Generando interés ---" << endl;
    ahorros.generarInteres();
    ahorros.mostrarInfo();

    corriente.retirar(2500); // Usa descubierto
    corriente.mostrarInfo();
    
    cout << "\n--- Depósito en cuenta corriente ---" << endl;
    corriente.depositar(1500);
    corriente.mostrarInfo();
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     prueba32();
//     return 0;
// }
