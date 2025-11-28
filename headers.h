#ifndef HEADERS_H
#define HEADERS_H

#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

// ============================================================================
// NIVEL 1: GETTERS Y SETTERS
// ============================================================================

// Clase Vehículo
class Vehiculo {
protected:
    string marca;
    string modelo;
    int anio;
    double velocidadMaxima;

public:
    Vehiculo(string m, string mo, int a, double vm) {
        marca = m;
        modelo = mo;
        if (a >= 1886) {
            anio = a;
        } else {
            anio = 1886;
            cout << "Advertencia: Año debe ser mayor a 1886. Se asignó 1886." << endl;
        }
        if (vm > 0) {
            velocidadMaxima = vm;
        } else {
            velocidadMaxima = 100;
            cout << "Advertencia: Velocidad debe ser positiva. Se asignó 100." << endl;
        }
    }

    virtual ~Vehiculo() {}

    string getMarca() const { return marca; }
    string getModelo() const { return modelo; }
    int getAno() const { return anio; }
    double getVelocidadMaxima() const { return velocidadMaxima; }

    void setMarca(string m) { marca = m; }
    void setModelo(string mo) { modelo = mo; }
    void setAno(int a) { if (a >= 1886) anio = a; else cout << "Error: El año debe ser >= 1886." << endl; }
    void setVelocidadMaxima(double vm) { if (vm > 0) velocidadMaxima = vm; else cout << "Error: La velocidad debe ser positiva." << endl; }

    virtual void mostrarInfo() const {
        cout << "\n=== Información del Vehículo ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << anio << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
    }

    void acelerar(double incremento) {
        if (incremento > 0) {
            velocidadMaxima += incremento;
            cout << "Velocidad aumentada en " << incremento << " km/h" << endl;
        } else {
            cout << "Error: El incremento debe ser positivo." << endl;
        }
    }
};

// Clase Producto
class Producto {
private:
    string codigo;
    string nombre;
    double precio;
    int cantidad;

public:
    Producto(string cod, string nom, double prec, int cant) {
        codigo = cod;
        nombre = nom;
        if (prec >= 0) {
            precio = prec;
        } else {
            precio = 0;
            cout << "Advertencia: Precio no puede ser negativo. Se asignó 0." << endl;
        }
        if (cant >= 0) {
            cantidad = cant;
        } else {
            cantidad = 0;
            cout << "Advertencia: Cantidad no puede ser negativa. Se asignó 0." << endl;
        }
    }

    string getCodigo() const { return codigo; }
    string getNombre() const { return nombre; }
    double getPrecio() const { return precio; }
    int getCantidad() const { return cantidad; }

    void setCodigo(string cod) { codigo = cod; }
    void setNombre(string nom) { nombre = nom; }
    void setPrecio(double prec) { if (prec >= 0) precio = prec; else cout << "Error: El precio no puede ser negativo." << endl; }
    void setCantidad(int cant) { if (cant >= 0) cantidad = cant; else cout << "Error: La cantidad no puede ser negativa." << endl; }

    double calcularValorTotal() const { return precio * cantidad; }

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

// ============================================================================
// NIVEL 2: HERENCIA SIMPLE
// ============================================================================

// Clase Auto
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

    void setNumeroPuertas(int p) { if (p > 0) numeroPuertas = p; }
    void setTipoCombustible(string c) { tipoCombustible = c; }

    void mostrarInfo() const override {
        cout << "\n=== Información del Auto ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << anio << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
        cout << "Número de Puertas: " << numeroPuertas << endl;
        cout << "Tipo de Combustible: " << tipoCombustible << endl;
    }
};

// Clase Motocicleta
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
    void setCilindrada(int c) { if (c > 0) cilindrada = c; }

    void mostrarInfo() const override {
        cout << "\n=== Información de la Motocicleta ===" << endl;
        cout << "Marca: " << marca << endl;
        cout << "Modelo: " << modelo << endl;
        cout << "Año: " << anio << endl;
        cout << "Velocidad Máxima: " << velocidadMaxima << " km/h" << endl;
        cout << "Tiene Alarón: " << (tieneAlaron ? "Sí" : "No") << endl;
        cout << "Cilindrada: " << cilindrada << " cc" << endl;
    }
};

// Clase Empleado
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
    void setSalarioBase(double salario) { if (salario >= 0) salarioBase = salario; }

    virtual double calcularSalarioTotal() const { return salarioBase; }

    virtual void mostrarInfo() const {
        cout << "\n=== Información del Empleado ===" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << fixed << setprecision(2);
        cout << "Salario Base: $" << salarioBase << endl;
    }
};

// Clase EmpleadoTiempoCompleto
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
    void setBono(double bon) { if (bon >= 0) bono = bon; }

    double calcularSalarioTotal() const override { return salarioBase + bono; }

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

// Clase EmpleadoPorHoras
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

    void setHorasTrabajadas(int horas) { if (horas >= 0) horasTrabajadas = horas; }
    void setTarifaPorHora(double tarifa) { if (tarifa > 0) tarifaPorHora = tarifa; }

    double calcularSalarioTotal() const override { return horasTrabajadas * tarifaPorHora; }

    void mostrarInfo() const override {
        cout << "\n=== Información del Empleado por Horas ===" << endl;
        cout << "Nombre: " << nombreCompleto << endl;
        cout << "Número: " << numeroEmpleado << endl;
        cout << fixed << setprecision(2);
        cout << "Horas Trabajadas: " << horasTrabajadas << " horas" << endl;
        cout << "Tarifa por Hora: $" << tarifaPorHora << endl;
    }
};

// ============================================================================
// NIVEL 3: HERENCIA MULTINIVEL
// ============================================================================

// Clase Animal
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

// Clase Mamífero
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

// Clase Ave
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

// Clase Perro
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

// Clase Gato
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

// Clase Loro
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

// Clase Aguila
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

// Clase Cuenta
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

// Clase CuentaAhorro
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

// Clase CuentaCorriente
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

// ============================================================================
// NIVEL 4: DESAFÍO INTEGRAL
// ============================================================================

// Clase Persona
class Persona {
protected:
    string nombre;
    int edad;
    string cedula;

public:
    Persona(string n, int e, string c) {
        nombre = n;
        edad = (e > 0) ? e : 0;
        cedula = c;
    }

    virtual ~Persona() {}

    string getNombre() const { return nombre; }
    int getEdad() const { return edad; }
    string getCedula() const { return cedula; }

    void setNombre(string n) { nombre = n; }
    void setEdad(int e) { if (e > 0) edad = e; }
    void setCedula(string c) { cedula = c; }

    virtual void mostrarInfo() const {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << " años" << endl;
        cout << "Cédula: " << cedula << endl;
    }
};

// Clase Curso
class Curso {
private:
    string codigo;
    string nombre;
    int creditos;
    string profesor;

public:
    Curso(string cod, string nom, int cred, string prof) {
        codigo = cod;
        nombre = nom;
        creditos = (cred > 0) ? cred : 3;
        profesor = prof;
    }

    string getCodigo() const { return codigo; }
    string getNombre() const { return nombre; }
    int getCreditos() const { return creditos; }
    string getProfesor() const { return profesor; }

    void mostrarInfo() const {
        cout << "  - " << codigo << ": " << nombre << " (" << creditos 
             << " créditos) - Prof. " << profesor << endl;
    }
};

// Clase Estudiante
class Estudiante : public Persona {
private:
    string carrera;
    double promedio;
    int semestre;
    vector<Curso> cursos;

public:
    Estudiante(string n, int e, string c, string car, double prom, int sem)
        : Persona(n, e, c) {
        carrera = car;
        promedio = (prom >= 0 && prom <= 5.0) ? prom : 0;
        semestre = (sem > 0) ? sem : 1;
    }

    string getCarrera() const { return carrera; }
    double getPromedio() const { return promedio; }
    int getSemestre() const { return semestre; }

    void setCarrera(string car) { carrera = car; }
    void setPromedio(double prom) { if (prom >= 0 && prom <= 5.0) promedio = prom; }
    void setSemestre(int sem) { if (sem > 0) semestre = sem; }

    void matricularCurso(const Curso& curso) {
        cursos.push_back(curso);
        cout << "Estudiante " << nombre << " matriculado en: " << curso.getNombre() << endl;
    }

    void verCalificaciones() const {
        cout << "\nCalificaciones de " << nombre << ":" << endl;
        cout << "Carrera: " << carrera << endl;
        cout << "Semestre: " << semestre << endl;
        cout << "Promedio General: " << fixed << setprecision(2) << promedio << endl;
        cout << "Cursos Matriculados:" << endl;
        for (const auto& curso : cursos) {
            curso.mostrarInfo();
        }
    }

    double calcularPromedioActual() const {
        return promedio;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Estudiante ===" << endl;
        Persona::mostrarInfo();
        cout << "Carrera: " << carrera << endl;
        cout << "Semestre: " << semestre << endl;
        cout << fixed << setprecision(2);
        cout << "Promedio: " << promedio << endl;
        cout << "Cursos: " << cursos.size() << endl;
    }
};

// Clase Profesor (Nivel 4)
class ProfesorUniversidad : public Persona {
private:
    string especialidad;
    int anosExperiencia;
    int numeroEstudiantes;

public:
    ProfesorUniversidad(string n, int e, string c, string espec, int anos, int numEst)
        : Persona(n, e, c) {
        especialidad = espec;
        anosExperiencia = (anos >= 0) ? anos : 0;
        numeroEstudiantes = (numEst >= 0) ? numEst : 0;
    }

    string getEspecialidad() const { return especialidad; }
    int getAnosExperiencia() const { return anosExperiencia; }
    int getNumeroEstudiantes() const { return numeroEstudiantes; }

    void setEspecialidad(string espec) { especialidad = espec; }
    void setAnosExperiencia(int anos) { if (anos >= 0) anosExperiencia = anos; }
    void setNumeroEstudiantes(int num) { if (num >= 0) numeroEstudiantes = num; }

    bool estaDisponible(int horaDelDia) const {
        return (horaDelDia >= 8 && horaDelDia < 17);
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Profesor ===" << endl;
        Persona::mostrarInfo();
        cout << "Especialidad: " << especialidad << endl;
        cout << "Años de Experiencia: " << anosExperiencia << endl;
        cout << "Número de Estudiantes: " << numeroEstudiantes << endl;
    }

    void mostrarDisponibilidad(int hora) const {
        cout << "Profesor " << nombre << " a las " << hora << ":00 - ";
        if (estaDisponible(hora)) {
            cout << "Disponible" << endl;
        } else {
            cout << "No disponible" << endl;
        }
    }
};

// Clase Personal
class PersonalUniversidad : public Persona {
private:
    string puesto;
    string departamento;
    double salario;

public:
    PersonalUniversidad(string n, int e, string c, string pue, string depart, double sal)
        : Persona(n, e, c) {
        puesto = pue;
        departamento = depart;
        salario = (sal > 0) ? sal : 0;
    }

    string getPuesto() const { return puesto; }
    string getDepartamento() const { return departamento; }
    double getSalario() const { return salario; }

    void setPuesto(string pue) { puesto = pue; }
    void setDepartamento(string depart) { departamento = depart; }
    void setSalario(double sal) { if (sal > 0) salario = sal; }

    double calcularSalarioMensual() const {
        return salario;
    }

    double calcularSalarioAnual() const {
        return salario * 12;
    }

    void mostrarInfo() const override {
        cout << "\n=== Información del Personal ===" << endl;
        Persona::mostrarInfo();
        cout << "Puesto: " << puesto << endl;
        cout << "Departamento: " << departamento << endl;
        cout << fixed << setprecision(2);
        cout << "Salario Mensual: $" << salario << endl;
        cout << "Salario Anual: $" << calcularSalarioAnual() << endl;
    }
};

#endif // HEADERS_H
