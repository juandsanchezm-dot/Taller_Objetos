#include "headers.h"

// ============================================================================
// FUNCIONES DE PRUEBA PARA CADA EJERCICIO
// ============================================================================

// NIVEL 1: Getters y Setters
void pruebaVehiculo() {
    cout << "\n========== EJERCICIO 1.1: Clase Vehículo ==========" << endl;
    
    Vehiculo auto1("Toyota", "Corolla", 2023, 180);
    auto1.mostrarInfo();
    
    auto1.acelerar(20);
    auto1.mostrarInfo();
    
    auto1.setAno(1800);
    auto1.setVelocidadMaxima(-50);
}

void pruebaProducto() {
    cout << "\n========== EJERCICIO 1.2: Clase Producto ==========" << endl;
    
    Producto laptop("001", "Laptop HP", 850.00, 5);
    laptop.mostrarInfo();
    
    cout << "\nValor total del inventario: $" << fixed << setprecision(2) 
         << laptop.calcularValorTotal() << endl;
    
    laptop.aplicarDescuento(10);
    laptop.mostrarInfo();
}

// NIVEL 2: Herencia Simple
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

void prueba22() {
    cout << "\n========== EJERCICIO 2.2: Sistema de Empleados ==========" << endl;
    
    EmpleadoTiempoCompleto emp1("Juan López", "001", 2000, "Seguro médico", 500);
    EmpleadoPorHoras emp2("María García", "002", 0, 40, 15);

    emp1.mostrarInfo();
    cout << "Salario Total: $" << fixed << setprecision(2) << emp1.calcularSalarioTotal() << endl;

    emp2.mostrarInfo();
    cout << "Salario Total: $" << fixed << setprecision(2) << emp2.calcularSalarioTotal() << endl;
    
    cout << "\n--- Después de cambios ---" << endl;
    emp1.setBono(750);
    emp1.mostrarInfo();
    cout << "Nuevo Salario Total: $" << emp1.calcularSalarioTotal() << endl;
}

// NIVEL 3: Herencia Multinivel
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

void prueba32() {
    cout << "\n========== EJERCICIO 3.2: Sistema Bancario ==========" << endl;
    
    CuentaAhorro ahorros("123456", "Carlos", 5000, 0.02);
    CuentaCorriente corriente("789012", "Ana", 2000, 1000);

    ahorros.depositar(1000);
    ahorros.mostrarInfo();
    
    cout << "\n--- Generando interés ---" << endl;
    ahorros.generarInteres();
    ahorros.mostrarInfo();

    corriente.retirar(2500);
    corriente.mostrarInfo();
    
    cout << "\n--- Depósito en cuenta corriente ---" << endl;
    corriente.depositar(1500);
    corriente.mostrarInfo();
}

// NIVEL 4: Desafío Integral
void prueba41() {
    cout << "\n========== EJERCICIO 4.1: Sistema de Universidades ==========" << endl;

    Estudiante est1("Luis Rodriguez", 20, "1001234567", "Ingeniería en Sistemas", 4.2, 2);
    ProfesorUniversidad prof1("Dr. Juan Perez", 45, "1002345678", "Programación", 10, 80);
    PersonalUniversidad pers1("María García", 35, "1003456789", "Secretaria", "Admisión", 1500);

    est1.mostrarInfo();
    prof1.mostrarInfo();
    pers1.mostrarInfo();

    cout << "\n--- Matrícula de Cursos ---" << endl;
    Curso c1("POO-101", "Programación Orientada a Objetos", 4, "Dr. Juan Perez");
    Curso c2("BD-102", "Bases de Datos", 3, "Dra. Ana López");
    Curso c3("WEB-103", "Desarrollo Web", 3, "Ing. Carlos López");

    est1.matricularCurso(c1);
    est1.matricularCurso(c2);
    est1.matricularCurso(c3);

    est1.verCalificaciones();

    cout << "\nPromedio Actual del Estudiante: " << fixed << setprecision(2) 
         << est1.calcularPromedioActual() << endl;

    cout << "\n--- Disponibilidad del Profesor ---" << endl;
    prof1.mostrarDisponibilidad(9);
    prof1.mostrarDisponibilidad(19);

    cout << "\n--- Cálculo de Salarios ---" << endl;
    cout << "Salario Mensual de " << pers1.getNombre() << ": $" 
         << fixed << setprecision(2) << pers1.calcularSalarioMensual() << endl;
    cout << "Salario Anual de " << pers1.getNombre() << ": $" 
         << pers1.calcularSalarioAnual() << endl;
}

int main() {
    int opcion = 0;

    while (true) {
        cout << "\n" << string(70, '=') << endl;
        cout << "          TALLER DE OBJETOS - MENU PRINCIPAL" << endl;
        cout << "     Programacion Orientada a Objetos - C++17" << endl;
        cout << string(70, '=') << endl;

        cout << "\nNIVEL 1: Getters y Setters" << endl;
        cout << "  1. Ejercicio 1.1 - Clase Vehículo" << endl;
        cout << "  2. Ejercicio 1.2 - Clase Producto" << endl;

        cout << "\nNIVEL 2: Herencia Simple" << endl;
        cout << "  3. Ejercicio 2.1 - Vehículos (Auto y Motocicleta)" << endl;
        cout << "  4. Ejercicio 2.2 - Sistema de Empleados" << endl;

        cout << "\nNIVEL 3: Herencia Multinivel" << endl;
        cout << "  5. Ejercicio 3.1 - Jerarquía de Animales" << endl;
        cout << "  6. Ejercicio 3.2 - Sistema Bancario" << endl;

        cout << "\nNIVEL 4: Desafío - Combinación de Conceptos" << endl;
        cout << "  7. Ejercicio 4.1 - Sistema de Universidades" << endl;

        cout << "\nOpciones Adicionales:" << endl;
        cout << "  8. Ejecutar TODOS los ejercicios" << endl;
        cout << "  0. Salir" << endl;

        cout << "\nSelecciona una opción (0-8): ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                pruebaVehiculo();
                break;
            case 2:
                pruebaProducto();
                break;
            case 3:
                prueba21();
                break;
            case 4:
                prueba22();
                break;
            case 5:
                prueba31();
                break;
            case 6:
                prueba32();
                break;
            case 7:
                prueba41();
                break;
            case 8:
                cout << "\n\n" << string(70, '=') << endl;
                cout << "             EJECUTANDO TODOS LOS EJERCICIOS" << endl;
                cout << string(70, '=') << endl;
                pruebaVehiculo();
                pruebaProducto();
                prueba21();
                prueba22();
                prueba31();
                prueba32();
                prueba41();
                break;
            case 0:
                cout << "\n¡Gracias por usar el Taller de Objetos! Hasta luego." << endl;
                return 0;
            default:
                cout << "\nOpción no válida. Por favor, intenta de nuevo." << endl;
        }

        cout << "\n\nPresiona Enter para continuar...";
        cin.ignore();
        cin.get();
    }

    return 0;
}
