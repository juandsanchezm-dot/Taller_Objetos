#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

/*
 * EJERCICIO 1.2: Clase Producto
 * Implementa una clase para gestionar productos con precio, cantidad
 * y operaciones como descuentos y cálculo de valor total.
 */

class Producto {
private:
    string codigo;
    string nombre;
    double precio;
    int cantidad;

public:
    // Constructor
    Producto(string cod, string nom, double prec, int cant) {
        codigo = cod;
        nombre = nom;
        // Validar precio
        if (prec >= 0) {
            precio = prec;
        } else {
            precio = 0;
            cout << "Advertencia: Precio no puede ser negativo. Se asignó 0." << endl;
        }
        // Validar cantidad
        if (cant >= 0) {
            cantidad = cant;
        } else {
            cantidad = 0;
            cout << "Advertencia: Cantidad no puede ser negativa. Se asignó 0." << endl;
        }
    }

    // Getters
    string getCodigo() const {
        return codigo;
    }

    string getNombre() const {
        return nombre;
    }

    double getPrecio() const {
        return precio;
    }

    int getCantidad() const {
        return cantidad;
    }

    // Setters con validaciones
    void setCodigo(string cod) {
        codigo = cod;
    }

    void setNombre(string nom) {
        nombre = nom;
    }

    void setPrecio(double prec) {
        if (prec >= 0) {
            precio = prec;
        } else {
            cout << "Error: El precio no puede ser negativo." << endl;
        }
    }

    void setCantidad(int cant) {
        if (cant >= 0) {
            cantidad = cant;
        } else {
            cout << "Error: La cantidad no puede ser negativa." << endl;
        }
    }

    // Método calcularValorTotal
    double calcularValorTotal() const {
        return precio * cantidad;
    }

    // Método aplicarDescuento
    void aplicarDescuento(double porcentaje) {
        if (porcentaje > 0 && porcentaje <= 100) {
            double descuento = precio * (porcentaje / 100.0);
            precio -= descuento;
            cout << "Descuento de " << porcentaje << "% aplicado. Nuevo precio: $" 
                 << fixed << setprecision(2) << precio << endl;
        } else {
            cout << "Error: El porcentaje debe estar entre 0 y 100." << endl;
        }
    }

    // Método mostrarInfo
    void mostrarInfo() const {
        cout << "\n=== Información del Producto ===" << endl;
        cout << "Código: " << codigo << endl;
        cout << "Nombre: " << nombre << endl;
        cout << fixed << setprecision(2);
        cout << "Precio: $" << precio << endl;
        cout << "Cantidad: " << cantidad << " unidades" << endl;
        cout << "Valor Total: $" << calcularValorTotal() << endl;
    }
};

// Función de prueba para ejercicio 1.2
void pruebaProducto() {
    cout << "\n========== EJERCICIO 1.2: Clase Producto ==========" << endl;
    
    Producto laptop("001", "Laptop HP", 850.00, 5);
    laptop.mostrarInfo();
    
    cout << "\nValor total del inventario: $" << fixed << setprecision(2) 
         << laptop.calcularValorTotal() << endl;
    
    laptop.aplicarDescuento(10); // 10% de descuento
    laptop.mostrarInfo();
    
    // Prueba de validaciones
    laptop.setPrecio(-100); // Esto debería fallar
    laptop.setCantidad(-5); // Esto debería fallar
}

// Descomentar para ejecutar solo este ejercicio:
// int main() {
//     pruebaProducto();
//     return 0;
// }
